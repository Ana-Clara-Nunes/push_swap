/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validations.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anunes-o <anunes-o@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/25 15:07:47 by anunes-o          #+#    #+#             */
/*   Updated: 2026/01/13 15:54:00 by anunes-o         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// checks if the inputs are valid digits
int	is_valid(char *str)
{
	int	i;

	i = 0;
	if (str[i] == '+' || str[i] == '-')
		i++;
	if (!str[i])
		return (0);
	while (str[i])
	{
		if (!ft_isdigit(str[i]))
			return (0);
		i++;
	}
	return (1);
}

// puts the error message and exits
void	error(int true, t_stack *a, t_stack *b, char **args)
{
	int	i;

	i = 0;
	if (args)
	{
		while (args[i])
		{
			free(args[i]);
			i++;
		}
		free(args);
	}
	if (a)
		free_stack(a);
	if (b)
		free_stack(b);
	if (!true)
	{
		write(2, "Error\n", 6);
		exit(1);
	}
	exit(0);
}

// checks for duplicates
int	has_duplicate(t_stack *stack)
{
	t_node	*ptr1;
	t_node	*ptr2;

	ptr1 = stack->ft_top;
	while (ptr1)
	{
		ptr2 = ptr1->next;
		while (ptr2)
		{
			if (ptr1->value == ptr2->value)
				return (1);
			ptr2 = ptr2->next;
		}
		ptr1 = ptr1->next;
	}
	return (0);
}

// atoi with INT_MAX and INT_MIN check
int	ft_atoi_safe(char *str)
{
	int		i;
	long	result;
	int		sign;

	i = 0;
	result = 0;
	sign = 1;
	if (str[i] == '+' || str[i] == '-')
	{
		if (str[i] == '-')
			sign = -1;
		i++;
	}
	while (ft_isdigit(str[i]))
	{
		result = result * 10 + (str[i] - '0');
		if (result < -2147483648 || result > 2147483647)
			error(0, NULL, NULL, NULL);
		i++;
	}
	return (result * sign);
}

// its gonna check if the list is already sorted or not
int	is_sorted(t_stack *stack)
{
	t_node	*ptr1;

	if (!stack)
		return (0);
	ptr1 = stack->ft_top;
	while (ptr1 && ptr1->next)
	{
		if (ptr1->value > ptr1->next->value)
			return (0);
		else
			ptr1 = ptr1->next;
	}
	return (1);
}
