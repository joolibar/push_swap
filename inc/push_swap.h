/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joolibar <joolibar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/09 15:55:37 by joolibar          #+#    #+#             */
/*   Updated: 2026/08/21 12:25:00 by joolibar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

/* ************************************************************************** */
/*                                CUSTOM LIBRARIES                            */
/* ************************************************************************** */

# include "libft.h"
# include "ft_printf.h"
# include "get_next_line.h"

/* ************************************************************************** */
/*                                 STRUCTURES                                 */
/* ************************************************************************** */

typedef struct s_node
{
	int				value;
	struct s_node	*prev;
	struct s_node	*next;
}	t_node;

typedef struct s_cost
{
	int	pos_a;
	int	pos_b;
	int	cost_a;
	int	cost_b;
}	t_cost;

/* ************************************************************************** */
/*                                FUNCTION PROTOTYPES                         */
/* ************************************************************************** */

/* ========================================================================== */
/* STACK OPERATIONS (PUSH, SWAP, ROTATE, REVERSE ROTATE)                      */
/* ========================================================================== */

void		pa(t_node **stack_a, t_node **stack_b);
void		pb(t_node **stack_b, t_node **stack_a);
void		ra(t_node **stack_a);
void		rb(t_node **stack_b);
void		rr(t_node **stack_a, t_node **stack_b);
void		rra(t_node **stack_a);
void		rrb(t_node **stack_b);
void		rrr(t_node **stack_a, t_node **stack_b);
void		sa(t_node **stack_a);
void		sb(t_node **stack_b);
void		ss(t_node **stack_a, t_node **stack_b);

/* ========================================================================== */
/* SORTING ALGORITHMS & DISPATCH ENGINE                                       */
/* ========================================================================== */

void		sorting(t_node **stack_a, t_node **stack_b);
int			check_order(t_node *stack);
void		sort_two(t_node **stack_a);
void		sort_three(t_node **stack_a);
void		sort_four(t_node **stack_a, t_node **stack_b);
void		sort_else(t_node **stack_a, t_node **stack_b);

/* ========================================================================== */
/* STACK INITIALIZATION & INPUT VALIDATION                                    */
/* ========================================================================== */

void		check_input(int argc, char **argv);
t_node		*init_stack(int argc, char **argv);
void		free_stack(t_node *stack);

/* ========================================================================== */
/* COST CALCULATION & MECHANICAL TURK OPTIMIZATION                            */
/* ========================================================================== */

int			calculate_move_cost(t_node *stack_a, t_node *stack_b, t_node *node);
void		move_stack_a(t_node **stack_a, t_node **stack_b);
void		move_smallest_to_top(t_node **stack_a);
void		move_cheapest(t_node **stack_a, t_node **stack_b);
void		move_to_top(t_node **stack, t_node *node, char id);
void		optimize_rotations(t_node **stack_a, t_node **stack_b,
				int *pos_a, int *pos_b);

/* ========================================================================== */
/* STACK NODE SEARCH & POSITION UTILITIES                                     */
/* ========================================================================== */

t_node		*find_min_value(t_node *stack);
t_node		*find_max_value(t_node *stack);
int			find_node_position(t_node *stack, t_node *node);
t_node		*find_last_node(t_node *node);
int			ft_list_size(t_node *stack);
t_node		*find_closest_lower(t_node *stack_b, t_node *node);
t_node		*find_closest_upper(t_node *stack_a, t_node *node);
t_node		*find_target_node(t_node *stack_b, t_node *node);
t_node		*find_target_node_a(t_node *stack_a, t_node *node);

#endif
