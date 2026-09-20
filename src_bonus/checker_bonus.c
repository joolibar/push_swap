/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joolibar <joolibar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/03 18:01:40 by joolibar          #+#    #+#             */
/*   Updated: 2025/03/06 12:16:08 by joolibar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

static void	execute_instruction(t_node **stack_a, t_node **stack_b, char *inst);
static int	apply_instruction(t_node **stack_a, t_node **stack_b, char *inst);

int	main(int argc, char **argv)
{
	t_node	*stack_a;
	t_node	*stack_b;
	char	*instruction;

	if (argc < 2)
		return (0);
	stack_a = NULL;
	stack_b = NULL;
	check_input_bonus(argc, argv);
	stack_a = init_stack_bonus(argc, argv);
	while (1)
	{
		instruction = get_next_line(0);
		if (!instruction)
			break ;
		execute_instruction(&stack_a, &stack_b, instruction);
		free(instruction);
	}
	if (check_order_bonus(stack_a) && !stack_b)
		ft_putendl_fd("OK", 1);
	else
		ft_putendl_fd("KO", 1);
	free_stack_bonus(stack_a);
	free_stack_bonus(stack_b);
	return (0);
}

static void	execute_instruction(t_node **stack_a, t_node **stack_b, char *inst)
{
	if (inst[ft_strlen(inst) - 1] == '\n')
		inst[ft_strlen(inst) - 1] = '\0';
	if (!apply_instruction(stack_a, stack_b, inst))
	{
		ft_putendl_fd("Error", 2);
		exit(1);
	}
}

static int	apply_instruction(t_node **stack_a, t_node **stack_b, char *inst)
{
	if (ft_strcmp(inst, "sa") == 0)
		sa_bonus(stack_a);
	else if (ft_strcmp(inst, "sb") == 0)
		sb_bonus(stack_b);
	else if (ft_strcmp(inst, "ss") == 0)
		ss_bonus(stack_a, stack_b);
	else if (ft_strcmp(inst, "pa") == 0)
		pa_bonus(stack_a, stack_b);
	else if (ft_strcmp(inst, "pb") == 0)
		pb_bonus(stack_b, stack_a);
	else if (ft_strcmp(inst, "ra") == 0)
		ra_bonus(stack_a);
	else if (ft_strcmp(inst, "rb") == 0)
		rb_bonus(stack_b);
	else if (ft_strcmp(inst, "rr") == 0)
		rr_bonus(stack_a, stack_b);
	else if (ft_strcmp(inst, "rra") == 0)
		rra_bonus(stack_a);
	else if (ft_strcmp(inst, "rrb") == 0)
		rrb_bonus(stack_b);
	else if (ft_strcmp(inst, "rrr") == 0)
		rrr_bonus(stack_a, stack_b);
	else
		return (0);
	return (1);
}
