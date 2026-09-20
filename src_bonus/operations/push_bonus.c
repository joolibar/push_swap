/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_bonus.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joolibar <joolibar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/03 18:19:32 by joolibar          #+#    #+#             */
/*   Updated: 2025/03/03 18:20:52 by joolibar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

static void	ft_push_bonus(t_node	**dst_stack, t_node	**src_stack);

void	pa_bonus(t_node **stack_a, t_node **stack_b)
{
	ft_push_bonus(stack_a, stack_b);
}

void	pb_bonus(t_node **stack_b, t_node **stack_a)
{
	ft_push_bonus(stack_b, stack_a);
}

static void	ft_push_bonus(t_node **dst_stack, t_node **src_stack)
{
	t_node	*node_push;

	if (!*src_stack)
		return ;
	node_push = *src_stack;
	*src_stack = (*src_stack)->next;
	if (*src_stack)
		(*src_stack)->prev = NULL;
	node_push->prev = NULL;
	if (*dst_stack != NULL)
	{
		node_push->next = *dst_stack;
		if (node_push->next)
			node_push->next->prev = node_push;
	}
	else
		node_push->next = NULL;
	*dst_stack = node_push;
}
