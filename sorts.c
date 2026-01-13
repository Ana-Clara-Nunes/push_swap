/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sorts.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anunes-o <anunes-o@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 15:14:59 by anunes-o          #+#    #+#             */
/*   Updated: 2026/01/13 16:12:59 by anunes-o         ###   ########.fr       */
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
	int		pos;
	int		size;

	while (a->size > 3)
	{
		smaller = find_smallest(a->ft_top);
		pos = get_position(a->ft_top, smaller);
		size = a->size;
		if (pos <= size / 2)
		{
			while (pos-- > 0)
				ra(a);
		}
		else
		{
			while (pos++ < size)
				rra(a);
		}
		pb(a, b);
	}
	sort_three(a);
	while (b->size > 0)
		pa(a, b);
}

// finds the nodes positions
int	get_position(t_node *top, t_node *target)
{
	int		pos;
	t_node	*current;

	pos = 0;
	current = top;
	while (current)
	{
		if (current->value == target->value)
			return (pos);
		current = current->next;
		pos++;
	}
	return (pos);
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
