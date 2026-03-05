/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rrotate.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maldweri <maldweri@learner.42.tech>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/21 20:07:51 by maldweri          #+#    #+#             */
/*   Updated: 2026/03/05 00:00:00 by maldweri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	reverse_rotate_stack(t_stack *stack)
{
	t_node	*last;

	if (!stack || stack->size < 2)
		return ;
	last = stack->bottom;
	stack->bottom = last->prev;
	stack->bottom->next = NULL;
	last->prev = NULL;
	last->next = stack->head;
	stack->head->prev = last;
	stack->head = last;
	update_stack_array(stack);
}

void	rra(t_data *data)
{
	reverse_rotate_stack(data->a);
	if (!data->bench_mode)
		write(1, "rra\n", 4);
	data->bench.rra++;
	data->bench.total++;
}

void	rrb(t_data *data)
{
	reverse_rotate_stack(data->b);
	if (!data->bench_mode)
		write(1, "rrb\n", 4);
	data->bench.rrb++;
	data->bench.total++;
}

void	rrr(t_data *data)
{
	reverse_rotate_stack(data->a);
	reverse_rotate_stack(data->b);
	if (!data->bench_mode)
		write(1, "rrr\n", 4);
	data->bench.rrr++;
	data->bench.total++;
}
