/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_input_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joolibar <joolibar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/03 18:25:55 by joolibar          #+#    #+#             */
/*   Updated: 2025/03/05 20:42:05 by joolibar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

static int	is_valid_number_bonus(const char *str);
static int	is_in_int_range_bonus(const char *str);
static int	has_duplicates_bonus(int argc, char **argv);

void	check_input_bonus(int argc, char **argv)
{
	int	i;

	if (argc <= 1)
		exit(0);
	i = 1;
	while (i < argc)
	{
		if ((!is_valid_number_bonus(argv[i]))
			|| (!is_in_int_range_bonus(argv[i])))
		{
			ft_putendl_fd("Error", 2);
			exit(1);
		}
		i++;
	}
	if (has_duplicates_bonus(argc, argv))
	{
		ft_putendl_fd("Error", 2);
		exit(1);
	}
}

static int	is_valid_number_bonus(const char *str)
{
	int	i;

	i = 0;
	if (str[i] == '-' || str[i] == '+')
		i++;
	if (str[i] == '\0')
		return (0);
	while (str[i])
	{
		if (!ft_isdigit (str[i]))
			return (0);
		i++;
	}
	return (1);
}

static int	is_in_int_range_bonus(const char *str)
{
	int		i;
	int		sign;
	long	num;

	i = 0;
	sign = 1;
	num = 0;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign = -1;
		i++;
	}
	while (str[i])
	{
		if (!ft_isdigit(str[i]))
			return (0);
		num = num * 10 + (str[i] - '0');
		if ((sign == 1 && num > INT_MAX) || ((sign == -1) && (-num < INT_MIN)))
			return (0);
		i++;
	}
	return (1);
}

static int	has_duplicates_bonus(int argc, char **argv)
{
	int	i;
	int	j;

	i = 1;
	while (i < argc)
	{
		j = i + 1;
		while (j < argc)
		{
			if (ft_atoi(argv[i]) == ft_atoi(argv[j]))
				return (1);
			j++;
		}
		i++;
	}
	return (0);
}
