/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps.h                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aevstegn <aevstegn@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/29 19:09:29 by aevstegn          #+#    #+#             */
/*   Updated: 2025/06/07 15:32:52 by aevstegn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PS_H
# define PS_H

# include <stdlib.h>
# include <unistd.h>
# include <limits.h>

typedef struct s_node
{
	int				value;
	int				index;
	int				position;
	int				home;
	int				cost_a;
	int				cost_b;
	struct s_node	*next;
}	t_node;

typedef struct s_stack
{
	t_node	*a;
	t_node	*b;
	int		size_a;
	int		size_b;
}	t_stack;

//OPERATIONS

void	sa(t_stack *stack);
void	sb(t_stack *stack);
void	ss(t_stack *stack);

void	pa(t_stack *stack);
void	pb(t_stack *stack);

void	ra(t_stack *stack);
void	rb(t_stack *stack);
void	rr(t_stack *stack);

void	rra(t_stack *stack);
void	rrb(t_stack *stack);
void	rrr(t_stack *stack);

// HELPERS

void	free_stack(t_node *stack);
int		is_sorted(t_node *stack);
int		has_duplicate(t_node *stack, int value);
int		is_number(char *str);
long	ft_atol(const char *str);

// INIT ARRAY

void	init_stack(t_stack *stack, int argc, char **argv);
t_node	*new_node(int value);
void	append_node(t_node **stack, t_node *new);

// ALGO

void	push_all_but_three(t_stack *stack);
void	sort_three(t_stack *stack);

// INDEX

int		*make_array_from_stack(t_node *stack, int size);
void	bubble_sort(int *arr, int size);
int		find_index(int *arr, int value, int size);
void	assign_indexes(t_node *stack);

//POSITION

void	set_target_positions(t_stack *stack);
void	assign_positions(t_node *stack);
int		find_target_position(t_node *a, int b_index);
int		find_in_range(t_node *a, int min, int max);
int		stack_size(t_node *stack);

//COSTS

t_node	*find_cheapest_node(t_stack *stack);
void	set_costs(t_stack *stack);
void	do_cheapest_move(t_stack *stack);

//FIN ROT

void	final_rotate(t_stack *stack);
int		find_lowest_position(t_node *a);

//MOVE

void	do_move(t_stack *stack, t_node *b);
void	do_single_rotate_a(t_stack *stack, int ca);
void	do_single_rotate_b(t_stack *stack, int cb);
void	do_double_rotate(t_stack *stack, int *ca, int *cb);

#endif