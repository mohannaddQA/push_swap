/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   mini_sorting.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabuqare  <mabuqare@student.42amman.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/24 00:48:41 by mabuqare          #+#    #+#             */
/*   Updated: 2025/12/24 00:53:00 by mabuqare         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_three(t_stack *stack_a)
{
	int	max_idx;
	int	i;

	if (stack_a->size == 2)
	{
		if (stack_a->arr[1] > stack_a->arr[0])
			swap_a(stack_a);
		return ;
	}
	i = 0;
	max_idx = 0;
	while (i < stack_a->size)
	{
		if (stack_a->arr[i] > stack_a->arr[max_idx])
			max_idx = i;
		i++;
	}
	if (max_idx == stack_a->size - 1)
		rotate_a(stack_a);
	else if (max_idx == stack_a->size - 2)
		rev_rotate_a(stack_a);
	if (stack_a->arr[stack_a->size - 1] > stack_a->arr[stack_a->size - 2])
		swap_a(stack_a);
}

void	sort_five(t_stack *stack_a, t_stack *stack_b)
{
	int	size;

	size = stack_a->size;
	while (size > 3)
	{
		if (stack_a->arr[stack_a->size - 1] == 0
			|| stack_a->arr[stack_a->size - 1] == 1)
		{
			push_b(stack_a, stack_b);
			size--;
		}
		else
			rotate_a(stack_a);
	}
	sort_three(stack_a);
	while (stack_b->size > 0)
		push_a(stack_a, stack_b);
	if (stack_a->arr[stack_a->size - 1] > stack_a->arr[stack_a->size - 2])
		swap_a(stack_a);
}
