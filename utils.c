/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maldweri <maldweri@learner.42.tech>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/21 20:07:51 by maldweri          #+#    #+#             */
/*   Updated: 2026/03/05 00:00:00 by maldweri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	free_stack(t_stack *stack)
{
	t_node	*temp;
	t_node	*next;

	if (!stack)
		return ;
	temp = stack->head;
	while (temp)
	{
		next = temp->next;
		free(temp);
		temp = next;
	}
	free(stack->arr);
	stack->head = NULL;
	stack->bottom = NULL;
	stack->arr = NULL;
	stack->size = 0;
	free(stack);
}

void	free_data(t_data *data)
{
	if (!data)
		return ;
	free_stack(data->a);
	free_stack(data->b);
	data->a = NULL;
	data->b = NULL;
}

void	error_exit(t_data *data)
{
	free_data(data);
	write(2, "Error\n", 6);
	exit(1);
}

void	print_benchmark(t_data *data)
{
	int	disorder_int;
	int	disorder_dec;

	if (!data || !data->bench_mode)
		return ;
	disorder_int = (int)(data->disorder * 100);
	disorder_dec = (int)(data->disorder * 10000) % 100;
	ft_putstr_fd("[bench] disorder: ", 2);
	ft_putnbr_fd(disorder_int, 2);
	ft_putstr_fd(".", 2);
	if (disorder_dec < 10)
		ft_putstr_fd("0", 2);
	ft_putnbr_fd(disorder_dec, 2);
	ft_putstr_fd("%\n", 2);
	ft_putstr_fd("[bench] total_ops: ", 2);
	ft_putnbr_fd(data->bench.total, 2);
	ft_putstr_fd("\n", 2);
}
