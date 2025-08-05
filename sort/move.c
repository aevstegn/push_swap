/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   move.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aevstegn <aevstegn@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/04 17:30:14 by aevstegn          #+#    #+#             */
/*   Updated: 2025/06/04 17:45:00 by aevstegn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ps.h"

void	do_double_rotate(t_stack *stack, int *ca, int *cb)
{
	while (*ca > 0 && *cb > 0)
	{
		rr(stack);
		(*ca)--;
		(*cb)--;
	}
	while (*ca < 0 && *cb < 0)
	{
		rrr(stack);
		(*ca)++;
		(*cb)++;
	}
}

void	do_single_rotate_a(t_stack *stack, int ca)
{
	while (ca > 0)
	{
		ra(stack);
		ca--;
	}
	while (ca < 0)
	{
		rra(stack);
		ca++;
	}
}

void	do_single_rotate_b(t_stack *stack, int cb)
{
	while (cb > 0)
	{
		rb(stack);
		cb--;
	}
	while (cb < 0)
	{
		rrb(stack);
		cb++;
	}
}

void	do_move(t_stack *stack, t_node *b)
{
	int	ca;
	int	cb;

	ca = b->cost_a;
	cb = b->cost_b;
	do_double_rotate(stack, &ca, &cb);
	do_single_rotate_a(stack, ca);
	do_single_rotate_b(stack, cb);
	pa(stack);
}
