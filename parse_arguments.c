/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_arguments.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maldweri <maldweri@learner.42.tech>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/21 20:20:37 by maldweri          #+#    #+#             */
/*   Updated: 2026/03/05 15:38:07 by jabu-alh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static long	ft_atoi_safe(const char *str)
{
	long	res;
	int		sign;
	int		i;

	if (!str)
		return (0);
	res = 0;
	sign = 1;
	i = 0;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign = -1;
		i++;
	}
	while (str[i] >= '0' && str[i] <= '9')
	{
		res = res * 10 + (str[i] - '0');
		i++;
	}
	return (res * sign);
}

int	ft_duplicate(t_stack *stack)
{
	t_node	*tmp;
	t_node	*tmp2;

	if (!stack || !stack->head || !stack->head->next)
		return (0);
	tmp = stack->head;
	while (tmp)
	{
		tmp2 = tmp->next;
		while (tmp2)
		{
			if (tmp->value == tmp2->value)
				return (1);
			tmp2 = tmp2->next;
		}
		tmp = tmp->next;
	}
	return (0);
}

static void	parse_token(char *token, t_data *data)
{
	long	num;

	if (!ft_valid_num(token))
		error_exit(data);
	num = ft_atoi_safe(token);
	if (num > INT_MAX || num < INT_MIN)
		error_exit(data);
	if (!ft_add_tostack(data->a, (int)num))
		error_exit(data);
}

static void	parse_str(char *str, t_data *data)
{
	char	token[32];
	int		ti;
	int		i;

	i = 0;
	while (str[i])
	{
		while (str[i] == ' ' || str[i] == '\t')
			i++;
		if (!str[i])
			break ;
		ti = 0;
		while (str[i] && str[i] != ' ' && str[i] != '\t')
		{
			if (ti >= 31)
				error_exit(data);
			token[ti++] = str[i++];
		}
		token[ti] = '\0';
		if (ti > 0)
			parse_token(token, data);
	}
}

void	parse_arguments(int argc, char **argv, t_data *data)
{
	int	i;

	i = 1;
	while (i < argc)
	{
		if (!argv[i] || argv[i][0] == 0)
		{
			i++;
			continue ;
		}
		if (ft_strncmp(argv[i], "--simple", 9) == 0
			|| ft_strncmp(argv[i], "--medium", 9) == 0
			|| ft_strncmp(argv[i], "--complex", 10) == 0
			|| ft_strncmp(argv[i], "--adaptive", 11) == 0
			|| ft_strncmp(argv[i], "--bench", 8) == 0)
		{
			i++;
			continue ;
		}
		parse_str(argv[i], data);
		i++;
	}
	if (ft_duplicate(data->a))
		error_exit(data);
}
