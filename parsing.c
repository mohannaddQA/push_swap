/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabuqare  <mabuqare@student.42amman.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/22 16:05:48 by mabuqare          #+#    #+#             */
/*   Updated: 2025/12/26 21:43:11 by mabuqare         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	initialize_stack(int *values, int count, t_stack *stack_a)
{
	int	i;

	stack_a->arr = (int *)malloc(sizeof(int) * count);
	if (!stack_a->arr)
		clean_exit(1, values);
	i = -1;
	while (++i < count)
		stack_a->arr[count - 1 - i] = values[i];
	stack_a->size = count;
}

static void	process_arg(char *arg, int *values, int *j)
{
	int		idx;
	char	*num;

	idx = 0;
	while (1)
	{
		num = extract_num(arg, &idx);
		if (!num || !num[0])
		{
			free(num);
			break ;
		}
		if (!parse_and_store(num, &values[(*j)++]))
		{
			free(num);
			clean_exit(1, values);
		}
		free(num);
	}
}

static void	fill_values(int argc, char **argv, int *values)
{
	int		i;
	int		j;

	i = 0;
	j = 0;
	while (++i < argc)
		process_arg(argv[i], values, &j);
}

static int	*parse_args(int argc, char **argv, int *count)
{
	int	*values;
	int	i;

	i = 1;
	*count = 0;
	while (i < argc)
	{
		if (count_nums(argv[i]) == 0)
			clean_exit(1, NULL);
		*count += count_nums(argv[i]);
		i++;
	}
	values = (int *)malloc(sizeof(int) * (*count));
	if (!values)
		clean_exit(1, NULL);
	fill_values(argc, argv, values);
	return (values);
}

void	parse_inputs(int argc, char **argv, t_stack *stack_a)
{
	int	*values;
	int	count;

	if (argc < 2)
		exit(0);
	values = parse_args(argc, argv, &count);
	validate_duplicates(values, count);
	initialize_stack(values, count, stack_a);
	free(values);
}
