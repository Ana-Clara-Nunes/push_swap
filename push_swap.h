/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anunes-o <anunes-o@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 14:38:05 by anunes-o          #+#    #+#             */
/*   Updated: 2026/01/13 16:22:12 by anunes-o         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft/libft.h"

typedef struct s_node
{
	int				value;
	int				i;
	struct s_node	*next;
	struct s_node	*prev;
}	t_node;

typedef struct s_stack
{
	int		size;
	t_node	*ft_top;
	t_node	*bottom;
}	t_stack;

//stack builders
t_stack	*init_stack(void);
t_node	*new_node(int value);
void	push_bot(t_stack *stack, int value);
void	free_stack(t_stack *s);

//validation
void	error(int true, t_stack *a, t_stack *b, char **args);
int		is_valid(char *str);
int		has_duplicate(t_stack *stack);
int		ft_atoi_safe(char *str);
int		is_sorted(t_stack *stack);

//generic ops to move
void	swap(t_node **s);
void	push(t_stack *from, t_stack *to);
void	rotate(t_stack *s);
void	reverse_rotate(t_stack *s);

//operations to move
void	sa(t_node **a);
void	pa(t_stack *a, t_stack *b);
void	ra(t_stack *a);
void	rra(t_stack *a);
void	sb(t_node **stack_b);
void	pb(t_stack *a, t_stack *b);
void	rb(t_stack *b);
void	rrb(t_stack *b);
void	ss(t_node **a, t_node **b);
void	rr(t_stack *a, t_stack *b);
void	rrr(t_stack *a, t_stack *b);

//alghoritm logic
int		*create_array_from_stack(t_stack *a);
void	sort_array(int *copy, int size);
void	indexer(t_node *a, int *copy, int size);
int		get_max_bits(int size);
int		has_bit_set(int num, int bit_pos);
void	radix_sort(t_stack *a, t_stack *b);

//sort3 and sort5
t_node	*find_smallest(t_node *a);
t_node	*find_biggest(t_node *a);
void	sort_five(t_stack *a, t_stack *b);
void	sort_three(t_stack *a);
int		get_position(t_node *top, t_node *target);

// parsing
void	parse_args(t_stack *a, t_stack *b, char **argv);

#endif