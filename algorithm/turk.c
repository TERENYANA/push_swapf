/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   turk.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yyuskiv <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/30 12:16:25 by yyuskiv           #+#    #+#             */
/*   Updated: 2026/01/30 13:36:20 by yyuskiv          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	push_swap(t_stack **a, t_stack **b)
{
	int	size;

	size = stack_size(*a);
	if (size == 2)
		sa(a);
	else if (size == 3)
		sort_three(a);
	else if (size == 4)
		sort_four(a, b);
	else if (size == 5)
		sort_five(a, b);
	else
		turk_algorithm(a, b);
}

static void	push_chunk(t_stack **a, t_stack **b, int chunk_size)
{
	t_stack	*min;
	int		pushed;
	int		total;

	total = stack_size(*a);
	pushed = 0;
	while (pushed < total - 3)
	{
		min = find_min(*a);
		if ((*a)->value <= min->value + chunk_size || stack_size(*a) <= 3)
		{
			pb(a, b);
			pushed++;
			if (stack_size(*b) > 1 && (*b)->value < (*b)->next->value)
				rb(b);
		}
		else
			ra(a);
	}
}

void	turk_algorithm(t_stack **a, t_stack **b)
{
	int	size;
	int	chunk;

	size = stack_size(*a);
	if (size <= 100)
		chunk = size / 5;
	else
		chunk = size / 11;
	push_chunk(a, b, chunk);
	sort_three(a);
	while (*b)
	{
		assign_index(*a);
		assign_index(*b);
		find_all_targets(*a, *b);
		calculate_all_costs(*a, *b);
		move_cheapest(a, b);
	}
	final_rotation(a);
}