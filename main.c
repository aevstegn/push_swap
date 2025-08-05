/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aevstegn <aevstegn@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/29 20:34:52 by aevstegn          #+#    #+#             */
/*   Updated: 2025/06/04 17:52:49 by aevstegn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ps.h"

int	main(int argc, char **argv)
{
	t_stack	stack;

	if (argc < 2)
		return (0);
	stack.a = NULL;
	stack.b = NULL;
	stack.size_a = 0;
	stack.size_b = 0;
	init_stack(&stack, argc, argv);
	if (is_sorted(stack.a))
	{
		free_stack(stack.a);
		return (0);
	}
	assign_indexes(stack.a);
	push_all_but_three(&stack);
	sort_three(&stack);
	set_target_positions(&stack);
	set_costs(&stack);
	while (stack.b)
		do_cheapest_move(&stack);
	final_rotate(&stack);
	free_stack(stack.a);
	free_stack(stack.b);
	return (0);
}
