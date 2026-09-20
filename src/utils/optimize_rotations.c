/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   optimize_rotations.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joolibar <joolibar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/11 18:40:58 by joolibar          #+#    #+#             */
/*   Updated: 2025/01/11 19:02:22 by joolibar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	optimize_forward_rotations(t_node **stack_a, t_node **stack_b,
				int *pos_a, int *pos_b);
static void	optimize_backward_rotations(t_node **stack_a, t_node **stack_b,
				int *pos_a, int *pos_b);

void	optimize_rotations(t_node **stack_a, t_node **stack_b,
			int *pos_a, int *pos_b)
{
	optimize_forward_rotations(stack_a, stack_b, pos_a, pos_b);
	optimize_backward_rotations(stack_a, stack_b, pos_a, pos_b);
}

static void	optimize_forward_rotations(t_node **stack_a, t_node **stack_b,
			int *pos_a, int *pos_b)
{
	int	size_a;
	int	size_b;

	size_a = ft_list_size(*stack_a);
	size_b = ft_list_size(*stack_b);
	while (*pos_a > 0 && *pos_b > 0
		&& *pos_a <= size_a / 2 && *pos_b <= size_b / 2)
	{
		rr(stack_a, stack_b);
		(*pos_a)--;
		(*pos_b)--;
	}
}

static void	optimize_backward_rotations(t_node **stack_a, t_node **stack_b,
			int *pos_a, int *pos_b)
{
	int	size_a;
	int	size_b;

	size_a = ft_list_size(*stack_a);
	size_b = ft_list_size(*stack_b);
	while (*pos_a < size_a && *pos_b < size_b
		&& *pos_a > size_a / 2 && *pos_b > size_b / 2)
	{
		rrr(stack_a, stack_b);
		(*pos_a)++;
		(*pos_b)++;
	}
}
