/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder_calc.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maldweri <maldweri@learner.42.tech>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/14 16:53:31 by maldweri          #+#    #+#             */
/*   Updated: 2026/03/05 00:00:00 by maldweri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	count_inversions(int *arr, int size)
{
	int	i;
	int	j;
	int	miss;

	miss = 0;
	i = 0;
	while (i < size)
	{
		j = i + 1;
		while (j < size)
		{
			if (arr[i] > arr[j])
				miss++;
			j++;
		}
		i++;
	}
	return (miss);
}

double	disorder_calc(t_stack *stack)
{
	int	size;
	int	total;
	int	miss;

	if (!stack || stack->size <= 1)
		return (0.0);
	update_stack_array(stack);
	if (!stack->arr)
		return (0.0);
	size = ft_size(stack);
	total = size * (size - 1) / 2;
	if (total == 0)
		return (0.0);
	miss = count_inversions(stack->arr, size);
	return ((double)miss / (double)total);
}
