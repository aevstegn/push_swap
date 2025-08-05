/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fin_rot.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aevstegn <aevstegn@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/04 18:43:25 by aevstegn          #+#    #+#             */
/*   Updated: 2025/06/04 18:48:04 by aevstegn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ps.h"

void	final_rotate(t_stack *stack)
{
	int	lowest_pos;
	int	size;

	lowest_pos = find_lowest_position(stack->a);
	size = stack_size(stack->a);
	if (lowest_pos <= size / 2)
	{
		while (lowest_pos-- > 0)
			ra(stack);
	}
	else
	{
		while (lowest_pos++ < size)
			rra(stack);
	}
}

int	find_lowest_position(t_node *a)
{
	int	lowest_index;
	int	lowest_pos;

	assign_positions(a);
	lowest_index = INT_MAX;
	lowest_pos = 0;
	while (a)
	{
		if (a->index < lowest_index)
		{
			lowest_index = a->index;
			lowest_pos = a->position;
		}
		a = a->next;
	}
	return (lowest_pos);
}
