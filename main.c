/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabuqare  <mabuqare@student.42amman.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 23:27:47 by mabuqare          #+#    #+#             */
/*   Updated: 2025/12/26 19:58:28 by mabuqare         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_stack	stack_a;
	t_stack	stack_b;

	stack_b.arr = NULL;
	stack_b.size = 0;
	parse_inputs(argc, argv, &stack_a);
	indexed_stack(&stack_a);
	if (sorted(&stack_a))
		clean_exit(0, stack_a.arr);
	stack_b.arr = (int *)malloc(sizeof(int) * stack_a.size);
	if (!stack_b.arr)
		clean_exit(1, stack_a.arr);
	if (stack_a.size <= 3)
		sort_three(&stack_a);
	else if (stack_a.size <= 5)
		sort_five(&stack_a, &stack_b);
	else
		radix_sort(&stack_a, &stack_b);
	free(stack_a.arr);
	free(stack_b.arr);
	return (0);
}
