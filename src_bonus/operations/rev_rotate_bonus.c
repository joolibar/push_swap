/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rev_rotate_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joolibar <joolibar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/03 18:21:25 by joolibar          #+#    #+#             */
/*   Updated: 2025/03/03 18:22:03 by joolibar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

static void	ft_rev_rotate_bonus(t_node **stack);

void	rra_bonus(t_node **stack_a)
{
	ft_rev_rotate_bonus(stack_a);
}

void	rrb_bonus(t_node **stack_b)
{
	ft_rev_rotate_bonus(stack_b);
}

void	rrr_bonus(t_node **stack_a, t_node **stack_b)
{
	ft_rev_rotate_bonus(stack_a);
	ft_rev_rotate_bonus(stack_b);
}

static void	ft_rev_rotate_bonus(t_node **stack)
{
	t_node	*last;
	t_node	*second_last;

	if (!stack || !(*stack) || !(*stack)->next)
		return ;
	last = *stack;
	second_last = *stack;
	while (last->next)
	{
		second_last = last;
		last = last->next;
	}
	second_last->next = NULL;
	last->prev = NULL;
	last->next = *stack;
	(*stack)->prev = last;
	*stack = last;
}
