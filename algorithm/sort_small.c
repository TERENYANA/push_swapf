/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_small.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yyuskiv <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/30 12:15:48 by yyuskiv           #+#    #+#             */
/*   Updated: 2026/01/30 12:34:39 by yyuskiv          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_three(t_stack **a)
{
	t_stack	*max;

	max = find_max(*a);
	if (*a == max)
		ra(a);
	else if ((*a)->next == max)
		rra(a);
	if ((*a)->value > (*a)->next->value)
		sa(a);
}

void	sort_four(t_stack **a, t_stack **b)
{
	t_stack	*min;
	int		size;

	assign_index(*a);
	min = find_min(*a);
	size = stack_size(*a);
	while (*a != min)
		do_rotation(a, 1, min->index > size / 2);
	pb(a, b);
	sort_three(a);
	pa(a, b);
}

void	sort_five(t_stack **a, t_stack **b)
{
	t_stack	*min;
	int		size;

	assign_index(*a);
	size = stack_size(*a);
	min = find_min(*a);
	while (*a != min)
		do_rotation(a, 1, min->index > size / 2);
	pb(a, b);
	sort_four(a, b);
	pa(a, b);
}