/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   cost_calculation.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joolibar <joolibar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/18 20:56:05 by joolibar          #+#    #+#             */
/*   Updated: 2025/01/11 16:11:45 by joolibar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	calculate_move_positions(t_node *stack_a, t_node *stack_b,
				t_node *node, t_cost *cost);
static int	compute_total_cost(t_cost *cost, int size_a, int size_b);

int	calculate_move_cost(t_node *stack_a, t_node *stack_b, t_node *node)
{
	t_cost	cost;
	int		size_a;
	int		size_b;

	size_a = ft_list_size(stack_a);
	size_b = ft_list_size(stack_b);
	calculate_move_positions(stack_a, stack_b, node, &cost);
	return (compute_total_cost(&cost, size_a, size_b));
}

static void	calculate_move_positions(t_node *stack_a, t_node *stack_b,
				t_node *node, t_cost *cost)
{
	t_node	*target;
	int		size_a;
	int		size_b;

	target = find_target_node(stack_b, node);
	size_a = ft_list_size(stack_a);
	size_b = ft_list_size(stack_b);
	cost->pos_a = find_node_position(stack_a, node);
	cost->pos_b = find_node_position(stack_b, target);
	if (cost->pos_a > size_a / 2)
		cost->cost_a = size_a - cost->pos_a;
	else
		cost->cost_a = cost->pos_a;
	if (cost->pos_b > size_b / 2)
		cost->cost_b = size_b - cost->pos_b;
	else
		cost->cost_b = cost->pos_b;
}

static int	compute_total_cost(t_cost *cost, int size_a, int size_b)
{
	int	cost_a;
	int	cost_b;

	cost_a = cost->cost_a;
	cost_b = cost->cost_b;
	if ((cost->pos_a <= size_a / 2 && cost->pos_b <= size_b / 2)
		|| (cost->pos_a > size_a / 2 && cost->pos_b > size_b / 2))
	{
		if (cost_a > cost_b)
			return (cost_a + 1);
		return (cost_b + 1);
	}
	return (cost_a + cost_b + 1);
}
