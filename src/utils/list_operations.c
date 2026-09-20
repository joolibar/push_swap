/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   list_operations.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joolibar <joolibar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/09 13:36:25 by joolibar          #+#    #+#             */
/*   Updated: 2025/01/11 19:02:57 by joolibar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_node	*find_min_value(t_node *stack_b)
{
	t_node	*current;
	t_node	*min_node;

	current = stack_b;
	min_node = current;
	while (current)
	{
		if (current->value < min_node->value)
			min_node = current;
		current = current->next;
	}
	return (min_node);
}

int	find_node_position(t_node *stack, t_node *node)
{
	int	position;

	position = 0;
	while (stack)
	{
		if (stack == node)
			return (position);
		position++;
		stack = stack->next;
	}
	return (0);
}

t_node	*find_last_node(t_node *node)
{
	while (node->next != NULL)
		node = node->next;
	return (node);
}

int	ft_list_size(t_node *stack)
{
	int	size;

	size = 0;
	while (stack)
	{
		size++;
		stack = stack->next;
	}
	return (size);
}
