/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   move_basic.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joolibar <joolibar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/09 13:38:04 by joolibar          #+#    #+#             */
/*   Updated: 2025/01/11 16:30:03 by joolibar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	move_stack_a(t_node **stack_a, t_node **stack_b)
{
	t_node	*current_b;
	t_node	*target_node;
	int		target_position;

	while (*stack_b)
	{
		current_b = *stack_b;
		target_node = find_target_node_a(*stack_a, current_b);
		target_position = find_node_position(*stack_a, target_node);
		if (target_position == 0)
			pa(stack_a, stack_b);
		else
		{
			move_to_top(stack_a, target_node, 'a');
			pa(stack_a, stack_b);
		}
	}
}

void	move_smallest_to_top(t_node **stack_a)
{
	t_node	*smallest_node;
	int		size;
	int		position;

	smallest_node = find_min_value(*stack_a);
	size = ft_list_size(*stack_a);
	position = find_node_position(*stack_a, smallest_node);
	if (position > size / 2)
	{
		while (position < size)
		{
			rra(stack_a);
			position++;
		}
	}
	else
	{
		while (position > 0)
		{
			ra(stack_a);
			position--;
		}
	}
}
