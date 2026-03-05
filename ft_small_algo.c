/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_small_algo.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maldweri <maldweri@learner.42.tech>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/21 21:12:19 by maldweri          #+#    #+#             */
/*   Updated: 2026/03/05 00:00:00 by maldweri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	small_sort_2(t_data *data)
{
	if (data->a->head->value > data->a->head->next->value)
		sa(data);
}

void	small_sort_3(t_data *data)
{
	int	max;

	max = ft_max(data->a);
	if (data->a->head->index == max)
		ra(data);
	else if (data->a->head->next->index == max)
		rra(data);
	if (data->a->head->value > data->a->head->next->value)
		sa(data);
}

void	small_sort_4(t_data *data)
{
	while (ft_size(data->a) > 3)
	{
		if (data->a->head->value == ft_min(data->a))
			pb(data);
		else
			ra(data);
	}
	small_sort_3(data);
	while (ft_size(data->b) > 0)
		pa(data);
}

static void	push_min_to_b(t_data *data)
{
	int	size;
	int	pos;

	size = ft_size(data->a);
	pos = get_position(data->a, ft_min(data->a));
	if (pos <= size / 2)
		while (get_position(data->a, ft_min(data->a)) > 0)
			ra(data);
	else
		while (get_position(data->a, ft_min(data->a)) > 0)
			rra(data);
	pb(data);
}

void	small_sort_5(t_data *data)
{
	push_min_to_b(data);
	push_min_to_b(data);
	if (data->b->head->index < data->b->head->next->index)
		rb(data);
	small_sort_3(data);
	pa(data);
	pa(data);
}
