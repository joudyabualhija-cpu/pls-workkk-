/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maldweri <maldweri@learner.42.tech>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/21 20:07:51 by maldweri          #+#    #+#             */
/*   Updated: 2026/03/05 00:00:00 by maldweri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	sort_small(t_data *data, int size)
{
	if (size == 2)
		small_sort_2(data);
	else if (size == 3)
		small_sort_3(data);
	else if (size == 4)
		small_sort_4(data);
	else
		small_sort_5(data);
}

static void	sort_large(t_data *data)
{
	data->disorder = disorder_calc(data->a);
	if (data->strategy == SIMPLE)
		simple_algo(data);
	else if (data->strategy == MEDIUM)
		medium_algo(data);
	else if (data->strategy == COMPLEX)
		complex_algo(data);
	else
		adaptive_algo(data);
}

void	execute_sorting(t_data *data)
{
	int	size;

	if (ft_is_sorted(data->a))
		return ;
	size = ft_size(data->a);
	if (size <= 5)
	{
		sort_small(data, size);
		return ;
	}
	sort_large(data);
}
