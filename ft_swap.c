/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maldweri <maldweri@learner.42.tech>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/21 20:07:51 by maldweri          #+#    #+#             */
/*   Updated: 2026/03/05 00:00:00 by maldweri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	swap_stack(t_stack *stack)
{
	int	tmp_value;
	int	tmp_index;

	if (!stack || stack->size < 2)
		return ;
	tmp_value = stack->head->value;
	tmp_index = stack->head->index;
	stack->head->value = stack->head->next->value;
	stack->head->index = stack->head->next->index;
	stack->head->next->value = tmp_value;
	stack->head->next->index = tmp_index;
	update_stack_array(stack);
}

void	sa(t_data *data)
{
	swap_stack(data->a);
	if (!data->bench_mode)
		write(1, "sa\n", 3);
	data->bench.sa++;
	data->bench.total++;
}

void	sb(t_data *data)
{
	swap_stack(data->b);
	if (!data->bench_mode)
		write(1, "sb\n", 3);
	data->bench.sb++;
	data->bench.total++;
}

void	ss(t_data *data)
{
	swap_stack(data->a);
	swap_stack(data->b);
	if (!data->bench_mode)
		write(1, "ss\n", 3);
	data->bench.ss++;
	data->bench.total++;
}
