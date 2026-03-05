/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rotate.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maldweri <maldweri@learner.42.tech>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/21 20:07:51 by maldweri          #+#    #+#             */
/*   Updated: 2026/03/05 00:00:00 by maldweri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	rotate_stack(t_stack *stack)
{
	t_node	*first;

	if (!stack || stack->size < 2)
		return ;
	first = stack->head;
	stack->head = first->next;
	stack->head->prev = NULL;
	first->next = NULL;
	first->prev = stack->bottom;
	stack->bottom->next = first;
	stack->bottom = first;
	update_stack_array(stack);
}

void	ra(t_data *data)
{
	rotate_stack(data->a);
	if (!data->bench_mode)
		write(1, "ra\n", 3);
	data->bench.ra++;
	data->bench.total++;
}

void	rb(t_data *data)
{
	rotate_stack(data->b);
	if (!data->bench_mode)
		write(1, "rb\n", 3);
	data->bench.rb++;
	data->bench.total++;
}

void	rr(t_data *data)
{
	rotate_stack(data->a);
	rotate_stack(data->b);
	if (!data->bench_mode)
		write(1, "rr\n", 3);
	data->bench.rr++;
	data->bench.total++;
}
