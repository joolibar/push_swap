/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_else.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joolibar <joolibar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/10 16:48:10 by joolibar          #+#    #+#             */
/*   Updated: 2025/01/10 16:48:44 by joolibar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_else(t_node **stack_a, t_node **stack_b)
{
	pb(stack_b, stack_a);
	pb(stack_b, stack_a);
	while (ft_list_size(*stack_a) > 3)
	{
		move_cheapest(stack_a, stack_b);
	}
	sort_three(stack_a);
	move_stack_a(stack_a, stack_b);
	move_smallest_to_top(stack_a);
}
