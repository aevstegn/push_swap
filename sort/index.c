/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   index_helpers.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aevstegn <aevstegn@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/30 15:52:27 by aevstegn          #+#    #+#             */
/*   Updated: 2025/06/04 17:18:42 by aevstegn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ps.h"

int	*make_array_from_stack(t_node *stack, int size)
{
	int	*arr;
	int	i;

	i = 0;
	arr = malloc(sizeof(int) * size);
	if (!arr)
		return (NULL);
	while (stack)
	{
		arr[i++] = stack->value;
		stack = stack->next;
	}
	return (arr);
}

void	bubble_sort(int *arr, int size)
{
	int	i;
	int	tmp;
	int	sorted;

	sorted = 0;
	while (!sorted)
	{
		sorted = 1;
		i = -1;
		while (++i < size - 1)
		{
			if (arr[i] > arr[i + 1])
			{
				tmp = arr[i];
				arr[i] = arr[i + 1];
				arr[i + 1] = tmp;
				sorted = 0;
			}
		}
	}
}

int	find_index(int *arr, int value, int size)
{
	int	i;

	i = 0;
	while (i < size)
	{
		if (arr[i] == value)
			return (i);
		i++;
	}
	return (-1);
}

void	assign_indexes(t_node *stack)
{
	t_node	*tmp;
	int		*arr;
	int		size;

	tmp = stack;
	size = 0;
	while (tmp && ++size)
		tmp = tmp->next;
	arr = make_array_from_stack(stack, size);
	if (!arr)
		return ;
	bubble_sort(arr, size);
	tmp = stack;
	while (tmp)
	{
		tmp->index = find_index(arr, tmp->value, size);
		tmp = tmp->next;
	}
	free(arr);
}
