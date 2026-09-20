/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_bonus.h                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joolibar <joolibar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/03 18:10:09 by joolibar          #+#    #+#             */
/*   Updated: 2026/08/21 12:25:00 by joolibar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_BONUS_H
# define PUSH_SWAP_BONUS_H

/* ************************************************************************** */
/*                                MANDATORY HEADER                            */
/* ************************************************************************** */

# include "push_swap.h"

/* ************************************************************************** */
/*                                FUNCTION PROTOTYPES                         */
/* ************************************************************************** */

/* ========================================================================== */
/* CHECKER VERIFICATION & STREAM ENGINE                                       */
/* ========================================================================== */

int		check_order_bonus(t_node *stack);

/* ========================================================================== */
/* SILENT STACK OPERATIONS (BONUS)                                            */
/* ========================================================================== */

void	pa_bonus(t_node **stack_a, t_node **stack_b);
void	pb_bonus(t_node **stack_b, t_node **stack_a);
void	ra_bonus(t_node **stack_a);
void	rb_bonus(t_node **stack_b);
void	rr_bonus(t_node **stack_a, t_node **stack_b);
void	rra_bonus(t_node **stack_a);
void	rrb_bonus(t_node **stack_b);
void	rrr_bonus(t_node **stack_a, t_node **stack_b);
void	sa_bonus(t_node **stack_a);
void	sb_bonus(t_node **stack_b);
void	ss_bonus(t_node **stack_a, t_node **stack_b);

/* ========================================================================== */
/* INPUT VALIDATION & MEMORY MANAGEMENT (BONUS)                               */
/* ========================================================================== */

void	check_input_bonus(int argc, char **argv);
void	free_stack_bonus(t_node *stack);
t_node	*init_stack_bonus(int argc, char **argv);
t_node	*find_last_node_bonus(t_node *node);

#endif
