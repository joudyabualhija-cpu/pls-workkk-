/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jabu-alh <jabu-alh@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/05 15:31:59 by jabu-alh          #+#    #+#             */
/*   Updated: 2026/03/05 16:03:51 by jabu-alh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*new_stack(void)
{
	t_stack	*stack;

	stack = malloc(sizeof(t_stack));
	if (!stack)
		return (NULL);
	stack->head = NULL;
	stack->bottom = NULL;
	stack->size = 0;
	stack->arr = NULL;
	return (stack);
}

int	ft_add_tostack(t_stack *stack, int num)
{
	t_node	*node;

	if (!stack)
		return (0);
	node = new_node(num);
	if (!node)
		return (0);
	if (stack->size == 0)
	{
		stack->head = node;
		stack->bottom = node;
	}
	else
	{
		node->prev = stack->bottom;
		stack->bottom->next = node;
		stack->bottom = node;
	}
	stack->size++;
	return (1);
}

void	update_stack_array(t_stack *stack)
{
	int		i;
	t_node	*temp;
	int		*new_arr;

	if (!stack)
		return ;
	if (stack->size <= 0)
	{
		free(stack->arr);
		stack->arr = NULL;
		return ;
	}
	new_arr = realloc(stack->arr, sizeof(int) * stack->size);
	if (!new_arr)
		return ;
	stack->arr = new_arr;
	temp = stack->head;
	i = 0;
	while (temp)
	{
		stack->arr[i++] = temp->value;
		temp = temp->next;
	}
}

int	ft_size(t_stack *s)
{
	if (!s)
		return (0);
	return (s->size);
}

int	ft_is_sorted(t_stack *s)
{
	t_node	*temp;

	if (!s || s->size < 2)
		return (1);
	temp = s->head;
	while (temp->next)
	{
		if (temp->value > temp->next->value)
			return (0);
		temp = temp->next;
	}
	return (1);
}
