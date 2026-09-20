/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stacks_search.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joolibar <joolibar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/09 14:15:54 by joolibar          #+#    #+#             */
/*   Updated: 2025/01/11 16:26:06 by joolibar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_node	*find_closest_lower(t_node *stack_b, t_node *node)
{
	t_node	*current;
	t_node	*closest;

	current = stack_b;
	closest = NULL;
	while (current)
	{
		if (current->value < node->value)
		{
			if (!closest || current->value > closest->value)
				closest = current;
		}
		current = current->next;
	}
	return (closest);
}

t_node	*find_closest_upper(t_node *stack_a, t_node *node)
{
	t_node	*current;
	t_node	*closest;

	current = stack_a;
	closest = NULL;
	while (current)
	{
		if (current->value > node->value)
		{
			if (!closest || current->value < closest->value)
				closest = current;
		}
		current = current->next;
	}
	return (closest);
}

t_node	*find_max_value(t_node *stack_b)
{
	t_node	*current;
	t_node	*max_node;

	current = stack_b;
	max_node = current;
	while (current)
	{
		if (current->value > max_node->value)
			max_node = current;
		current = current->next;
	}
	return (max_node);
}

t_node	*find_target_node(t_node *stack_b, t_node *node)
{
	t_node	*target_node;

	target_node = find_closest_lower(stack_b, node);
	if (!target_node)
		target_node = find_max_value(stack_b);
	return (target_node);
}

t_node	*find_target_node_a(t_node *stack_a, t_node *node)
{
	t_node	*target_node;

	target_node = find_closest_upper(stack_a, node);
	if (!target_node)
		target_node = find_min_value(stack_a);
	return (target_node);
}
