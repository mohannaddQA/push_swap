/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabuqare  <mabuqare@student.42amman.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/24 00:50:03 by mabuqare          #+#    #+#             */
/*   Updated: 2025/12/24 00:50:04 by mabuqare         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	clean_exit(int status, void *ptr)
{
	if (ptr)
		free(ptr);
	if (status != 0)
	{
		write(2, "Error\n", 6);
		exit(status);
	}
	exit(0);
}

int	sorted(t_stack *stack)
{
	int	i;

	i = 0;
	while (i < stack->size - 1)
	{
		if (stack->arr[i] < stack->arr[i + 1])
			return (0);
		i++;
	}
	return (1);
}
