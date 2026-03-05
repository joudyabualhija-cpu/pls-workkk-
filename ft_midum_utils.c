/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_midum_utils.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jabu-alh <jabu-alh@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/05 15:00:15 by jabu-alh          #+#    #+#             */
/*   Updated: 2026/03/05 16:03:10 by jabu-alh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_sqrt(int num)
{
	int	sr;

	if (num <= 0)
		return (0);
	sr = 1;
	while (sr * sr <= num)
		sr++;
	return (sr - 1);
}

int	calculate_chunk(int size)
{
	int	chunk;

	chunk = ft_sqrt(size);
	if (size <= 100)
		return (20);
	if (size <= 500)
		return (50);
	return (chunk);
}

int	ft_max(t_stack *s)
{
	t_node	*temp;
	int		max;

	if (!s || !s->head)
		return (0);
	temp = s->head;
	max = temp->index;
	while (temp)
	{
		if (temp->index > max)
			max = temp->index;
		temp = temp->next;
	}
	return (max);
}

int	ft_max_value(t_stack *s)
{
	t_node	*temp;
	int		max_idx;
	int		max_val;

	if (!s || !s->head)
		return (0);
	temp = s->head;
	max_idx = temp->index;
	max_val = temp->value;
	while (temp)
	{
		if (temp->index > max_idx)
		{
			max_idx = temp->index;
			max_val = temp->value;
		}
		temp = temp->next;
	}
	return (max_val);
}
