/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabuqare  <mabuqare@student.42amman.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/22 10:53:05 by mabuqare          #+#    #+#             */
/*   Updated: 2025/12/24 00:57:13 by mabuqare         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <limits.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct s_stack
{
	int	*arr;
	int	size;
}		t_stack;

// Parsing functions
void	parse_inputs(int argc, char **argv, t_stack *stack_a);
void	clean_exit(int status, void *ptr);
void	indexed_stack(t_stack *stack_a);
int		sorted(t_stack *stack);

// Stack operations
void	swap_a(t_stack *stack_a);
void	swap_b(t_stack *stack_b);
void	swap_both(t_stack *stack_a, t_stack *stack_b);
void	push_a(t_stack *stack_a, t_stack *stack_b);
void	push_b(t_stack *stack_a, t_stack *stack_b);
void	rotate_a(t_stack *stack_a);
void	rotate_b(t_stack *stack_b);
void	rotate_both(t_stack *stack_a, t_stack *stack_b);
void	rev_rotate_a(t_stack *stack_a);
void	rev_rotate_b(t_stack *stack_b);
void	rev_rotate_both(t_stack *stack_a, t_stack *stack_b);

// Sorting algorithms
void	sort_three(t_stack *stack_a);
void	sort_five(t_stack *stack_a, t_stack *stack_b);
void	radix_sort(t_stack *stack_a, t_stack *stack_b);

// Helper functions
int		count_nums(const char *str);
char	*extract_num(const char *str, int *index);
int		check_digit(const char *arg, int *i, long *result, int sign);
int		parse_and_store(const char *arg, int *out);
void	validate_duplicates(int *values, int count);

#endif