/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_push.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maldweri <maldweri@learner.42.tech>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/21 20:07:51 by maldweri          #+#    #+#             */
/*   Updated: 2026/03/05 00:00:00 by maldweri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	ft_push_node(t_stack *stack, t_node *node)
{
	if (!stack || !node)
		return ;
	node->prev = NULL;
	node->next = stack->head;
	if (stack->head)
		stack->head->prev = node;
	else
		stack->bottom = node;
	stack->head = node;
	stack->size++;
	update_stack_array(stack);
}

static t_node	*ft_pop_node(t_stack *stack)
{
	t_node	*node;

	if (!stack || !stack->head)
		return (NULL);
	node = stack->head;
	stack->head = node->next;
	if (stack->head)
		stack->head->prev = NULL;
	else
		stack->bottom = NULL;
	node->next = NULL;
	node->prev = NULL;
	stack->size--;
	update_stack_array(stack);
	return (node);
}

void	pa(t_data *data)
{
	t_node	*node;

	if (!data->b || !data->b->head)
		return ;
	node = ft_pop_node(data->b);
	ft_push_node(data->a, node);
	if (!data->bench_mode)
		write(1, "pa\n", 3);
	data->bench.pa++;
	data->bench.total++;
}

void	pb(t_data *data)
{
	t_node	*node;

	if (!data->a || !data->a->head)
		return ;
	node = ft_pop_node(data->a);
	ft_push_node(data->b, node);
	if (!data->bench_mode)
		write(1, "pb\n", 3);
	data->bench.pb++;
	data->bench.total++;
}
