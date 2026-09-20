/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap_bonus.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joolibar <joolibar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/03 18:24:10 by joolibar          #+#    #+#             */
/*   Updated: 2025/03/03 18:24:44 by joolibar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

static void	ft_swap_bonus(t_node **stack);

void	sa_bonus(t_node **stack_a)
{
	ft_swap_bonus(stack_a);
}

void	sb_bonus(t_node **stack_b)
{
	ft_swap_bonus(stack_b);
}

void	ss_bonus(t_node **stack_a, t_node **stack_b)
{
	ft_swap_bonus(stack_a);
	ft_swap_bonus(stack_b);
}

static void	ft_swap_bonus(t_node **stack)
{
	t_node	*first;
	t_node	*second;

	if (!stack || !(*stack) || !(*stack)->next)
		return ;
	first = *stack;
	second = first->next;
	first->next = second->next;
	if (second->next)
		second->next->prev = first;
	second->next = first;
	second->prev = NULL;
	first->prev = second;
	*stack = second;
}
