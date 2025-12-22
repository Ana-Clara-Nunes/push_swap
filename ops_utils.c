/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_utils.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anunes-o <anunes-o@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/15 16:06:22 by anunes-o          #+#    #+#             */
/*   Updated: 2025/12/22 12:12:01 by anunes-o         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	swap(t_node **s)
{
	int		temp_value;
	int		temp_index;
	t_node	*head;
	t_node	*second;

	if (s == NULL || *s == NULL || (*s)->next == NULL)
		return ;
	second = (*s)->next;
	head = *s;
	temp_value = head->value;
	head->value = second->value;
	second->value = temp_value;
	temp_index = head->i;
	head->i = second->i;
	second->i = temp_index;
}

void	push(t_stack *from, t_stack *to)
{
	t_node	*node;

	if (from == NULL || from->size == 0)
		return ;
	node = from->ft_top;
	from->ft_top = node->next;
	if (from->ft_top)
		from->ft_top->prev = NULL;
	node->next = to->ft_top;
	if (to->ft_top)
		to->ft_top->prev = node;
	node->prev = NULL;
	to->ft_top = node;
	from->size--;
	to->size++;
}

void	rotate(t_stack *s)
{
	t_node	*first;
	t_node	*curr;

	if (s == NULL || s->size < 2)
		return ;
	first = s->ft_top;
	curr = s->ft_top;
	while (curr->next != NULL)
	{
		curr = curr->next;
	}
	s->ft_top = first->next;
	s->ft_top->prev = NULL;
	curr->next = first;
	first->prev = curr;
	first->next = NULL;
	s->bottom = first;
}

void	reverse_rotate(t_stack *s)
{
	t_node	*prev_last;
	t_node	*last;

	if (s == NULL || s->size < 2)
		return ;
	last = s->bottom;
	prev_last = last->prev;
	if (prev_last)
		prev_last->next = NULL;
	if (prev_last)
		s->bottom = prev_last;
	last->next = s->ft_top;
	last->prev = NULL;
	s->ft_top->prev = last;
	s->ft_top = last;
}
