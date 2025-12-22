/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anunes-o <anunes-o@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/11 16:59:04 by anunes-o          #+#    #+#             */
/*   Updated: 2025/12/22 13:42:14 by anunes-o         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// makes a bubble sort so the copy can get organizad
void	sort_array(int *copy, int size)
{
	int	i;
	int	temp;
	int	j;

	i = 0;
	temp = 0;
	while (i < size - 1)
	{
		j = i + 1;
		while (j < size)
		{
			if (copy[i] > copy[j])
			{
				temp = copy[i];
				copy[i] = copy[j];
				copy[j] = temp;
			}
			j++;
		}
		i++;
	}
}

// indexes the equal values of the nodes inside copy and keeps their positions
void	indexer(t_node *a, int *copy, int size)
{
	t_node	*curr_node;
	int		idx;

	curr_node = a;
	while (curr_node != NULL)
	{
		idx = 0;
		while (idx < size)
		{
			if (copy[idx] == curr_node->value)
			{
				curr_node->i = idx;
				break ;
			}
			idx++;
		}
		curr_node = curr_node->next;
	}
}

// calculates how many bits are needed to represent all the indexes
int	get_max_bits(int size)
{
	int	max_bits;
	int	max_num;

	max_bits = 0;
	max_num = size - 1;
	while (max_num > 0)
	{
		max_num = max_num >> 1;
		max_bits++;
	}
	return (max_bits);
}

int	has_bit_set(int num, int bit_pos)
{
	return ((num >> bit_pos) & 1);
}

void	radix_sort(t_stack *a, t_stack *b)
{
	int	max_bits;
	int	bit;
	int	size;
	int	i;

	max_bits = get_max_bits(a->size);
	bit = 0;
	while (bit < max_bits)
	{
		size = a->size;
		i = 0;
		while (i < size)
		{
			if (has_bit_set(a->ft_top->i, bit) == 0)
				pb(a, b);
			else
				ra(a);
			i++;
		}
		while (b->size > 0)
			pa(a, b);
		bit++;
	}
}
