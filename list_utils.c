/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   list_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anunes-o <anunes-o@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/15 15:09:02 by anunes-o          #+#    #+#             */
/*   Updated: 2025/12/22 15:20:14 by anunes-o         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// pretty girl is gonna separate the space for the stack
t_stack	*init_stack(void)
{
	t_stack	*stack;

	stack = malloc(sizeof(t_stack));
	if (!stack)
		return (NULL);
	stack->ft_top = NULL;
	stack->size = 0;
	return (stack);
}

// builds the nodes = number + next element pointer 
t_node	*new_node(int value)
{
	t_node	*node;

	node = malloc(sizeof(t_node));
	if (!node)
		return (NULL);
	node->value = value;
	node->next = NULL;
	node->prev = NULL;
	return (node);
}

// pushing the values from first 
void	push_bot(t_stack *stack, int value)
{
	t_node	*node;

	node = new_node(value);
	if (!node)
		exit(0);
	if (stack->size == 0)
	{
		stack->ft_top = node;
		stack->bottom = node;
	}
	else
	{
		node->prev = stack->bottom;
		stack->bottom->next = node;
		stack->bottom = node;
	}
	stack->size++;
}

void	free_stack(t_stack *s)
{
	t_node	*curr;
	t_node	*next;

	if (!s)
		return ;
	curr = s->ft_top;
	while (curr)
	{
		next = curr->next;
		free(curr);
		curr = next;
	}
	free(s);
}
