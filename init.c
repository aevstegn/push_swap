/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aevstegn <aevstegn@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/30 15:52:09 by aevstegn          #+#    #+#             */
/*   Updated: 2025/06/04 17:52:12 by aevstegn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ps.h"

t_node	*new_node(int value)
{
	t_node	*node;

	node = malloc(sizeof(t_node));
	if (!node)
		return (NULL);
	node->value = value;
	node->index = -1;
	node->position = -1;
	node->home = -1;
	node->cost_a = 0;
	node->cost_b = 0;
	node->next = NULL;
	return (node);
}

void	append_node(t_node **stack, t_node *new)
{
	t_node	*temp;

	if (!*stack)
	{
		*stack = new;
		return ;
	}
	temp = *stack;
	while (temp->next)
		temp = temp->next;
	temp->next = new;
}

void	init_stack(t_stack *stack, int argc, char **argv)
{
	long	num;
	int		i;
	t_node	*new;

	i = 1;
	while (i < argc)
	{
		if (!is_number(argv[i]))
		{
			write(2, "Error\n", 6);
			exit(1);
		}
		num = ft_atol(argv[i]);
		if (num < INT_MIN || num > INT_MAX || has_duplicate(stack->a, (int)num))
		{
			write(2, "Error\n", 6);
			exit(1);
		}
		new = new_node((int)num);
		if (!new)
			exit(1);
		append_node(&stack->a, new);
		stack->size_a++;
		i++;
	}
}
