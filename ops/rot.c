/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rot.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aevstegn <aevstegn@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/29 20:17:04 by aevstegn          #+#    #+#             */
/*   Updated: 2025/06/04 16:42:57 by aevstegn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ps.h"

void	rotate(t_node **stack)
{
	t_node	*first;
	t_node	*last;

	if (!*stack || !(*stack)->next)
		return ;
	first = *stack;
	*stack = first->next;
	first->next = NULL;
	last = *stack;
	while (last->next)
		last = last->next;
	last->next = first;
}

void	ra(t_stack *stack)
{
	rotate(&stack->a);
	write(1, "ra\n", 3);
}

void	rb(t_stack *stack)
{
	rotate(&stack->b);
	write(1, "rb\n", 3);
}

void	rr(t_stack *stack)
{
	rotate(&stack->a);
	rotate(&stack->b);
	write(1, "rr\n", 3);
}
