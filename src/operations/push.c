/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joolibar <joolibar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/08 18:01:13 by joolibar          #+#    #+#             */
/*   Updated: 2025/01/09 13:49:10 by joolibar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	ft_push(t_node	**dst_stack, t_node	**src_stack);

void	pa(t_node **stack_a, t_node **stack_b)
{
	ft_push(stack_a, stack_b);
	ft_printf("pa\n");
}

void	pb(t_node **stack_b, t_node **stack_a)
{
	ft_push(stack_b, stack_a);
	ft_printf("pb\n");
}

static void	ft_push(t_node **dst_stack, t_node **src_stack)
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
