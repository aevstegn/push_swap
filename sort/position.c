/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   position.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aevstegn <aevstegn@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/30 16:48:39 by aevstegn          #+#    #+#             */
/*   Updated: 2025/06/04 17:25:23 by aevstegn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ps.h"

void	assign_positions(t_node *stack)
{
	int	i;

	i = 0;
	while (stack)
	{
		stack->position = i;
		stack = stack->next;
		i++;
	}
}

int	find_target_position(t_node *a, int b_index)
{
	int	pos;

	pos = find_in_range(a, b_index, INT_MAX);
	if (pos != -1)
		return (pos);
	return (find_in_range(a, -1, INT_MAX));
}

int	find_in_range(t_node *a, int min, int max)
{
	t_node	*current;
	int		best_index;
	int		best_pos;

	current = a;
	best_index = INT_MAX;
	best_pos = 0;
	while (current)
	{
		if (current->index > min && current->index < max
			&& current->index < best_index)
		{
			best_index = current->index;
			best_pos = current->position;
		}
		current = current->next;
	}
	if (best_index == INT_MAX)
		return (-1);
	return (best_pos);
}

int	stack_size(t_node *stack)
{
	int	size;

	size = 0;
	while (stack)
	{
		size++;
		stack = stack->next;
	}
	return (size);
}

void	set_target_positions(t_stack *stack)
{
	t_node	*b;

	assign_positions(stack->a);
	assign_positions(stack->b);
	b = stack->b;
	while (b)
	{
		b->home = find_target_position(stack->a, b->index);
		b = b->next;
	}
}
