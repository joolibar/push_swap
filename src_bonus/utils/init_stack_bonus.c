/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_stack_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joolibar <joolibar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/03 18:27:36 by joolibar          #+#    #+#             */
/*   Updated: 2025/03/03 18:27:43 by joolibar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

static void	add_node_to_stack_bonus(char *num, t_node **stack_a);

t_node	*init_stack_bonus(int argc, char **argv)
{
	t_node	*stack_a;
	int		i;

	stack_a = NULL;
	i = 1;
	while (i < argc)
	{
		add_node_to_stack_bonus(argv[i], &stack_a);
		i++;
	}
	return (stack_a);
}

static void	add_node_to_stack_bonus(char *num, t_node **stack_a)
{
	t_node	*node;
	t_node	*last;

	last = NULL;
	if (!stack_a)
		return ;
	node = malloc(sizeof(t_node));
	if (!node)
		return ;
	node->value = ft_atoi(num);
	if (!(*stack_a))
	{
		*stack_a = node;
		node->next = NULL;
		node->prev = NULL;
	}
	else
	{
		last = find_last_node_bonus(*stack_a);
		last->next = node;
		node->next = NULL;
		node->prev = last;
	}
}
