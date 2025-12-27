/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   indexing.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabuqare  <mabuqare@student.42amman.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/24 00:48:18 by mabuqare          #+#    #+#             */
/*   Updated: 2025/12/26 19:58:22 by mabuqare         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	bubble_sort(int *arr, int size)
{
	int	i;
	int	j;
	int	temp;

	i = 0;
	while (i < size)
	{
		j = 0;
		while (j < size - i - 1)
		{
			if (arr[j] > arr[j + 1])
			{
				temp = arr[j];
				arr[j] = arr[j + 1];
				arr[j + 1] = temp;
			}
			j++;
		}
		i++;
	}
}

static int	find_index(int *sorted, int size, int value)
{
	int	i;

	i = -1;
	while (++i < size)
		if (sorted[i] == value)
			return (i);
	return (-1);
}

void	indexed_stack(t_stack *stack_a)
{
	int	*temp;
	int	*indexed;
	int	i;

	temp = (int *)malloc(sizeof(int) * stack_a->size);
	if (!temp)
		clean_exit(1, stack_a->arr);
	indexed = (int *)malloc(sizeof(int) * stack_a->size);
	if (!indexed)
	{
		free(temp);
		clean_exit(1, stack_a->arr);
	}
	i = -1;
	while (++i < stack_a->size)
		temp[i] = stack_a->arr[i];
	bubble_sort(temp, stack_a->size);
	i = -1;
	while (++i < stack_a->size)
		indexed[i] = find_index(temp, stack_a->size, stack_a->arr[i]);
	free(stack_a->arr);
	free(temp);
	stack_a->arr = indexed;
}
