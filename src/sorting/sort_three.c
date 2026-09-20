/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_three.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joolibar <joolibar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/10 20:18:10 by joolibar          #+#    #+#             */
/*   Updated: 2025/01/09 15:31:16 by joolibar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	handle_first_is_largest(t_node **stack_a, int second, int third);
static void	handle_second_is_largest(t_node **stack_a, int first, int third);
static void	handle_third_is_largest(t_node **stack_a, int first, int second);

void	sort_three(t_node **stack_a)
{
	int	first;
	int	second;
	int	third;

	first = (*stack_a)->value;
	second = (*stack_a)->next->value;
	third = (*stack_a)->next->next->value;
	if (first < second && second < third)
		return ;
	if (first > second && first > third)
		handle_first_is_largest(stack_a, second, third);
	else if (second > first && second > third)
		handle_second_is_largest(stack_a, first, third);
	else if (third > first && third > second)
		handle_third_is_largest(stack_a, first, second);
}

static void	handle_first_is_largest(t_node **stack_a, int second, int third)
{
	if (second > third)
	{
		ra(stack_a);
		sa(stack_a);
	}
	else
		ra(stack_a);
}

static void	handle_second_is_largest(t_node **stack_a, int first, int third)
{
	if (first > third)
	{
		rra(stack_a);
	}
	else
	{
		rra(stack_a);
		sa(stack_a);
	}
}

static void	handle_third_is_largest(t_node **stack_a, int first, int second)
{
	if (first > second)
	{
		sa(stack_a);
	}
}
