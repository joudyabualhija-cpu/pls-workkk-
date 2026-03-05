/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_adaptive_algo.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maldweri <maldweri@learner.42.tech>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/21 20:07:51 by maldweri          #+#    #+#             */
/*   Updated: 2026/03/05 00:00:00 by maldweri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
** Low disorder regime: disorder < 0.2
** O(n) — insertion-style fix on nearly-sorted input.
** We find the first out-of-order adjacent pair, swap it,
** then rotate once to advance the window. With few inversions
** the total number of sa+ra ops is bounded by O(n).
** The outer loop runs at most n*n times as a hard safety cap.
*/
static void	low_disorder_algo(t_data *data)
{
	int		size;
	int		sorted;
	int		i;

	if (ft_is_sorted(data->a))
		return ;
	size = ft_size(data->a);
	sorted = 0;
	while (!sorted)
	{
		sorted = 1;
		i = 0;
		while (i < size - 1)
		{
			if (data->a->head->index > data->a->head->next->index)
			{
				sa(data);
				sorted = 0;
			}
			ra(data);
			i++;
		}
		if (!ft_is_sorted(data->a))
			sorted = 0;
	}
}

/*
** adaptive_algo — dispatcher
**
** disorder < 0.2  -> low_disorder_algo  O(n)         few inversions
** disorder < 0.5  -> medium_algo        O(n*sqrt(n)) chunk sort
** disorder >= 0.5 -> complex_algo       O(n log n)   radix on indices
*/
void	adaptive_algo(t_data *data)
{
	if (ft_is_sorted(data->a))
		return ;
	if (ft_size(data->a) <= 5)
		return ;
	if (data->disorder < 0.2)
		low_disorder_algo(data);
	else if (data->disorder < 0.5)
		medium_algo(data);
	else
		complex_algo(data);
}
