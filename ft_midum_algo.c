/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_midum_algo.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maldweri <maldweri@learner.42.tech>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/21 20:07:51 by maldweri          #+#    #+#             */
/*   Updated: 2026/03/05 15:48:41 by jabu-alh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	ft_move_to_top_b(t_data *data, int value)
{
	int	pos;
	int	size;

	if (!data->b || !data->b->head)
		return ;
	size = ft_size(data->b);
	pos = get_position(data->b, value);
	while (pos > 0)
	{
		if (pos <= size / 2)
			rb(data);
		else
			rrb(data);
		pos = get_position(data->b, value);
	}
}

static void	ft_back_to_a(t_data *data)
{
	int	max_val;

	while (ft_size(data->b) > 0)
	{
		max_val = ft_max_value(data->b);
		ft_move_to_top_b(data, max_val);
		pa(data);
	}
}

void	move_element(t_data *data, int mid, int *pushed)
{
	pb(data);
	if (data->b->head->index <= mid)
		rb(data);
	(*pushed)++;
}

static void	push_to_b(t_data *data, int chunk_size)
{
	int	total;
	int	pushed;
	int	low;
	int	high;
	int	mid;

	total = ft_size(data->a);
	pushed = 0;
	low = 0;
	while (pushed < total)
	{
		high = low + chunk_size - 1;
		if (high >= total)
			high = total - 1;
		mid = (low + high) / 2;
		while (pushed <= high && ft_size(data->a) > 0)
		{
			if (data->a->head->index >= low && data->a->head->index <= high)
				move_element(data, mid, &pushed);
			else
				ra(data);
		}
		low = high + 1;
	}
}

void	medium_algo(t_data *data)
{
	int	chunk;

	chunk = calculate_chunk(ft_size(data->a));
	push_to_b(data, chunk);
	ft_back_to_a(data);
}
