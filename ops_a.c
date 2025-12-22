/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_a.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anunes-o <anunes-o@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/11 16:55:30 by anunes-o          #+#    #+#             */
/*   Updated: 2025/12/16 15:34:11 by anunes-o         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sa(t_node **a)
{
	swap(a);
	ft_printf("sa\n");
}

void	pa(t_stack *a, t_stack *b)
{
	push(b, a);
	ft_printf("pa\n");
}

void	ra(t_stack *a)
{
	rotate(a);
	ft_printf("ra\n");
}

void	rra(t_stack *a)
{
	reverse_rotate(a);
	ft_printf("rra\n");
}
