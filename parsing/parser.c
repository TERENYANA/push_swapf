/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parser.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yyuskiv <yyuskiv@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/30 14:06:16 by yyuskiv           #+#    #+#             */
/*   Updated: 2026/02/11 17:38:04 by yyuskiv          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
static void	parse_and_add(char *str, t_stack **stack)
{
	long	num;

	if (!is_valid_number(str))
		error_exit("Error\n", *stack, NULL);
	num = ft_atol(str);
	if (num > INT_MAX || num < INT_MIN)
		error_exit("Error\n", *stack, NULL);
	if (has_duplicate(*stack, (int)num))
		error_exit("Error\n", *stack, NULL);
	stack_add_bottom(stack, (int)num);
}

static void	parse_single_string(char *str, t_stack **stack)
{
	int		i;
	int		start;
	char	num_str[12];
	int		j;

	i = 0;
	while (str[i])
	{
		while (str[i] == ' ')
			i++;
		if (!str[i])
			break ;
		start = i;
		if (str[i] == '-' || str[i] == '+')
			i++;
		while (str[i] && str[i] != ' ')
			i++;
		j = 0;
		while (start < i && j < 11)
			num_str[j++] = str[start++];
		num_str[j] = '\0';
		parse_and_add(num_str, stack);
	}
}

t_stack	*parse_args(int argc, char **argv)
{
	t_stack	*stack;
	int		i;

	stack = NULL;
	if (argc == 2)
		parse_single_string(argv[1], &stack);
	else
	{
		i = 1;
		while (i < argc)
		{
			parse_and_add(argv[i], &stack);
			i++;
		}
	}
	return (stack);
}