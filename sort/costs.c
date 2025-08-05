/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   costs.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aevstegn <aevstegn@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/30 22:01:48 by aevstegn          #+#    #+#             */
/*   Updated: 2025/06/07 15:33:57 by aevstegn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ps.h"

void	set_costs(t_stack *stack)
{
	t_node	*b;
	int		size_a;
	int		size_b;

	b = stack->b;
	size_a = stack_size(stack->a);
	size_b = stack_size(stack->b);
	while (b)
	{
		if (b->position < size_b / 2 + size_b % 2)
			b->cost_b = b->position;
		else
			b->cost_b = (b->position - size_b);
		if (b->home <= size_a / 2)
			b->cost_a = b->home;
		else
			b->cost_a = (b->home - size_a);
		b = b->next;
	}
}

int	absolute(int nb)
{
	if (nb < 0)
		return (-nb);
	return (nb);
}

t_node	*find_cheapest_node(t_stack *stack)
{
	t_node	*b;
	t_node	*cheapest;
	int		cheapest_cost;
	int		total_cost;

	b = stack->b;
	cheapest = b;
	cheapest_cost = absolute(b->cost_a) + absolute(b->cost_b);
	while (b)
	{
		total_cost = absolute(b->cost_a) + absolute(b->cost_b);
		if (total_cost < cheapest_cost)
		{
			cheapest_cost = total_cost;
			cheapest = b;
		}
		b = b->next;
	}
	return (cheapest);
}

void	do_cheapest_move(t_stack *stack)
{
	t_node	*cheapest;

	set_target_positions(stack);
	set_costs(stack);
	cheapest = find_cheapest_node(stack);
	if (cheapest)
		do_move(stack, cheapest);
}
