/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sorts.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anunes-o <anunes-o@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 15:14:59 by anunes-o          #+#    #+#             */
/*   Updated: 2025/12/19 16:46:25 by anunes-o         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// its only gonna sort 3 elements so we can have less moves idx: 0 1 2 
void	sort_three(t_stack *a)
{
	t_node	*bigger;

	if (a->ft_top == NULL || a->ft_top->next == NULL)
		return ;
	bigger = find_biggest(a->ft_top);
	if (a->ft_top->value == bigger->value)
		ra(a);
	else if (a->ft_top->next->value == bigger->value)
		rra(a);
	if (a->ft_top->value > a->ft_top->next->value)
		sa(&a->ft_top);
}

// its gonna sort more than 3 elements with less
void	sort_five(t_stack *a, t_stack *b)
{
	t_node	*smaller;
	int		rotations;

	while (a->size > 3)
	{
		smaller = find_smallest(a->ft_top);
		rotations = a->size;
		while (rotations-- > 0)
		{
			if (a->ft_top->value == smaller->value)
			{
				pb(a, b);
				break ;
			}
			ra(a);
		}
	}
	sort_three(a);
	while (b->size > 0)
		pa(a, b);
}

// its gonna walk thru the indexes and find the biggest value between them
t_node	*find_biggest(t_node *a)
{
	t_node	*curr;
	t_node	*biggest;

	if (!a)
		return (NULL);
	biggest = a;
	curr = a->next;
	while (curr)
	{
		if (curr->value > biggest->value)
			biggest = curr;
		curr = curr->next;
	}
	return (biggest);
}

// its gonna walk thru the indexes and find the smallest value between them
t_node	*find_smallest(t_node *a)
{
	t_node	*curr;
	t_node	*smallest;

	if (!a)
		return (NULL);
	smallest = a;
	curr = a->next;
	while (curr)
	{
		if (curr->value < smallest->value)
			smallest = curr;
		curr = curr->next;
	}
	return (smallest);
}
