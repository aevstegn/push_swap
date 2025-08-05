/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aevstegn <aevstegn@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/29 20:02:15 by aevstegn          #+#    #+#             */
/*   Updated: 2025/05/29 20:02:31 by aevstegn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ps.h"

void	swap(t_node **stack)
{
	t_node	*first;
	t_node	*second;

	if (!*stack || !(*stack)->next)
		return ;
	first = *stack;
	second = first->next;
	first->next = second->next;
	second->next = first;
	*stack = second;
}

void	sa(t_stack *stack)
{
	swap(&stack->a);
	write(1, "sa\n", 3);
}

void	sb(t_stack *stack)
{
	swap(&stack->b);
	write(1, "sb\n", 3);
}

void	ss(t_stack *stack)
{
	swap(&stack->a);
	swap(&stack->b);
	write(1, "ss\n", 3);
}
