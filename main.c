/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maldweri <maldweri@learner.42.tech>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/21 20:07:51 by maldweri          #+#    #+#             */
/*   Updated: 2026/03/05 00:00:00 by maldweri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	setup_data(t_data *data)
{
	data->a = new_stack();
	data->b = new_stack();
	data->strategy = ADAPTIVE;
	data->disorder = 0.0;
	data->bench_mode = 0;
	ft_bzero(&data->bench, sizeof(t_bench));
	if (!data->a || !data->b)
		error_exit(data);
}

static void	apply_flag(t_data *data, char *arg)
{
	if (ft_strncmp(arg, "--simple", 9) == 0)
		data->strategy = SIMPLE;
	else if (ft_strncmp(arg, "--medium", 9) == 0)
		data->strategy = MEDIUM;
	else if (ft_strncmp(arg, "--complex", 10) == 0)
		data->strategy = COMPLEX;
	else if (ft_strncmp(arg, "--adaptive", 11) == 0)
		data->strategy = ADAPTIVE;
	else if (ft_strncmp(arg, "--bench", 8) == 0)
		data->bench_mode = 1;
}

static void	process_flags(int argc, char **argv, t_data *data)
{
	int	i;

	i = 1;
	while (i < argc)
	{
		apply_flag(data, argv[i]);
		i++;
	}
}

int	main(int argc, char **argv)
{
	t_data	data;

	if (argc < 2)
		return (0);
	setup_data(&data);
	process_flags(argc, argv, &data);
	parse_arguments(argc, argv, &data);
	if (ft_size(data.a) == 0)
	{
		free_data(&data);
		return (0);
	}
	assign_indices(data.a);
	execute_sorting(&data);
	if (data.bench_mode)
		print_benchmark(&data);
	free_data(&data);
	return (0);
}
