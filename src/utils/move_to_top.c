/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   move_to_top.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joolibar <joolibar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/17 20:36:05 by joolibar          #+#    #+#             */
/*   Updated: 2025/01/11 16:25:14 by joolibar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	move_up(t_node **stack, t_node *node, char id);
static void	move_down(t_node **stack, t_node *node, char id);

void	move_to_top(t_node **stack, t_node *node, char id)
{
	int	stack_size;
	int	node_position;

	stack_size = ft_list_size(*stack);
	node_position = find_node_position(*stack, node);
	if (node_position == 0)
		return ;
	if (node_position > stack_size / 2)
		move_down(stack, node, id);
	else
		move_up(stack, node, id);
}

static void	move_up(t_node **stack, t_node *node, char id)
{
	while (*stack != node)
	{
		if (id == 'a')
			ra(stack);
		else
			rb(stack);
	}
}

static void	move_down(t_node **stack, t_node *node, char id)
{
	while (*stack != node)
	{
		if (id == 'a')
			rra(stack);
		else
			rrb(stack);
	}
}
