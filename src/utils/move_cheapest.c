/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   move_cheapest.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joolibar <joolibar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/11 14:57:52 by joolibar          #+#    #+#             */
/*   Updated: 2026/08/20 12:17:18 by joolibar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static t_node	*find_cheapest_node(t_node *stack_a, t_node *stack_b);
static void		move_cheapest_to_top(t_node **stack_a, t_node **stack_b,
					t_node *cheapest_node, t_node *target_node);

void	move_cheapest(t_node **stack_a, t_node **stack_b)
{
	t_node	*cheapest_node;
	t_node	*target_node;

	cheapest_node = find_cheapest_node(*stack_a, *stack_b);
	target_node = find_target_node(*stack_b, cheapest_node);
	move_cheapest_to_top(stack_a, stack_b, cheapest_node, target_node);
	pb(stack_b, stack_a);
}

static t_node	*find_cheapest_node(t_node *stack_a, t_node *stack_b)
{
	t_node	*current;
	t_node	*cheapest_node;
	int		min_cost;
	int		total_cost;

	current = stack_a;
	cheapest_node = current;
	min_cost = calculate_move_cost(stack_a, stack_b, cheapest_node);
	current = current->next;
	while (current)
	{
		total_cost = calculate_move_cost(stack_a, stack_b, current);
		if (total_cost < min_cost)
		{
			min_cost = total_cost;
			cheapest_node = current;
		}
		current = current->next;
	}
	return (cheapest_node);
}

static void	move_cheapest_to_top(t_node **stack_a, t_node **stack_b,
				t_node *cheapest_node, t_node *target_node)
{
	int	pos_a;
	int	pos_b;

	pos_a = find_node_position(*stack_a, cheapest_node);
	pos_b = find_node_position(*stack_b, target_node);
	optimize_rotations(stack_a, stack_b, &pos_a, &pos_b);
	move_to_top(stack_a, cheapest_node, 'a');
	move_to_top(stack_b, target_node, 'b');
}
