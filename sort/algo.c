/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aevstegn <aevstegn@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/30 16:39:06 by aevstegn          #+#    #+#             */
/*   Updated: 2025/06/04 16:57:39 by aevstegn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ps.h"

void	push_all_but_three(t_stack *stack)
{
	int	total;
	int	pushed;

	total = stack->size_a;
	pushed = 0;
	while (total > 6 && pushed < total / 2)
	{
		if (stack->a->index <= total / 2)
		{
			pb(stack);
			pushed++;
		}
		else
			ra(stack);
	}
	while (stack->size_a > 3)
	{
		pb(stack);
		pushed++;
	}
}

void	sort_three(t_stack *stack)
{
	int	a;
	int	b;
	int	c;

	a = stack->a->value;
	b = stack->a->next->value;
	c = stack->a->next->next->value;
	if (a < b && b < c)
		return ;
	if (a > b && b < c && a < c)
		sa(stack);
	else if (a < b && b > c && a < c)
	{
		sa(stack);
		ra(stack);
	}
	else if (a > b && b < c && a > c)
		ra(stack);
	else if (a < b && b > c && a > c)
		rra(stack);
	else if (a > b && b > c)
	{
		sa(stack);
		rra(stack);
	}
}
