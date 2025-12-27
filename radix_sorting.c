/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix_sorting.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabuqare  <mabuqare@student.42amman.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/24 00:50:28 by mabuqare          #+#    #+#             */
/*   Updated: 2025/12/24 00:50:58 by mabuqare         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	find_max_bits(int max_num)
{
	int	bits;

	bits = 0;
	while (max_num > 0)
	{
		bits++;
		max_num >>= 1;
	}
	return (bits);
}

void	radix_sort(t_stack *stack_a, t_stack *stack_b)
{
	int	max_bits;
	int	max_num;
	int	i;
	int	j;
	int	size;

	max_num = stack_a->size - 1;
	max_bits = find_max_bits(max_num);
	i = 0;
	while (i < max_bits)
	{
		size = stack_a->size;
		j = 0;
		while (j < size)
		{
			if (((stack_a->arr[stack_a->size - 1] >> i) & 1) == 0)
				push_b(stack_a, stack_b);
			else
				rotate_a(stack_a);
			j++;
		}
		while (stack_b->size > 0)
			push_a(stack_a, stack_b);
		i++;
	}
}
