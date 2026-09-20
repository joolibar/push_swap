/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate_bonus.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joolibar <joolibar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/03 18:22:32 by joolibar          #+#    #+#             */
/*   Updated: 2025/03/03 18:23:21 by joolibar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

static void	ft_rotate_bonus(t_node **stack);

void	ra_bonus(t_node **stack_a)
{
	ft_rotate_bonus(stack_a);
}

void	rb_bonus(t_node **stack_b)
{
	ft_rotate_bonus(stack_b);
}

void	rr_bonus(t_node **stack_a, t_node **stack_b)
{
	ft_rotate_bonus(stack_a);
	ft_rotate_bonus(stack_b);
}

static void	ft_rotate_bonus(t_node **stack)
{
	t_node	*first;
	t_node	*last;

	if (!stack || !(*stack) || !(*stack)->next)
		return ;
	first = *stack;
	last = *stack;
	while (last->next)
		last = last->next;
	*stack = first->next;
	(*stack)->prev = NULL;
	last->next = first;
	first->prev = last;
	first->next = NULL;
}
