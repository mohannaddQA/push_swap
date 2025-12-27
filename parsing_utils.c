/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing_utils.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabuqare  <mabuqare@student.42amman.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/24 00:48:54 by mabuqare          #+#    #+#             */
/*   Updated: 2025/12/24 01:08:07 by mabuqare         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	count_nums(const char *str)
{
	int	count;
	int	in_num;

	count = 0;
	in_num = 0;
	while (*str)
	{
		if (*str != ' ' && *str != '\t')
		{
			if (!in_num)
			{
				count++;
				in_num = 1;
			}
		}
		else
			in_num = 0;
		str++;
	}
	return (count);
}

char	*extract_num(const char *str, int *index)
{
	int		start;
	int		len;
	char	*num;
	int		i;

	while (str[*index] && (str[*index] == ' ' || str[*index] == '\t'))
		(*index)++;
	start = *index;
	len = 0;
	while (str[*index] && str[*index] != ' ' && str[*index] != '\t')
	{
		len++;
		(*index)++;
	}
	num = (char *)malloc(sizeof(char) * (len + 1));
	if (!num)
		return (NULL);
	i = 0;
	while (i < len)
	{
		num[i] = str[start + i];
		i++;
	}
	num[len] = '\0';
	return (num);
}

int	check_digit(const char *arg, int *i, long *result, int sign)
{
	if (!arg[*i])
		return (0);
	while (arg[*i])
	{
		if (!(arg[*i] >= '0' && arg[*i] <= '9'))
			return (0);
		*result = (*result * 10) + (arg[*i] - '0');
		if ((sign == 1 && *result > INT_MAX)
			|| (sign == -1 && -(*result) < INT_MIN))
			return (0);
		(*i)++;
	}
	return (1);
}

int	parse_and_store(const char *arg, int *out)
{
	long	result;
	int		sign;
	int		i;

	result = 0;
	sign = 1;
	i = 0;
	if (arg[i] == '+' || arg[i] == '-')
	{
		if (arg[i] == '-')
			sign = -1;
		i++;
	}
	if (!check_digit(arg, &i, &result, sign))
		return (0);
	*out = (int)(result * sign);
	return (1);
}

void	validate_duplicates(int *values, int count)
{
	int	i;
	int	j;

	i = 0;
	while (i < count)
	{
		j = i + 1;
		while (j < count)
		{
			if (values[i] == values[j])
				clean_exit(1, values);
			j++;
		}
		i++;
	}
}
