/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anunes-o <anunes-o@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 12:12:25 by anunes-o          #+#    #+#             */
/*   Updated: 2026/01/13 15:42:42 by anunes-o         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// makes a full copy of the stack
int	*create_array_from_stack(t_stack *a)
{
	int		*copy;
	int		idx;
	int		n;
	t_node	*ptr;

	if (a == NULL || a->size == 0)
		return (NULL);
	n = a->size;
	copy = malloc(sizeof(int) * n);
	if (!copy)
		return (NULL);
	idx = 0;
	ptr = a->ft_top;
	while (ptr)
	{
		copy[idx] = ptr->value;
		idx++;
		ptr = ptr->next;
	}
	return (copy);
}

//separates the args in strings, validates, pushs to the stack and free
void	parse_args(t_stack *a, t_stack *b, char **argv)
{
	int		i;
	char	**args;
	int		j;

	i = 1;
	while (argv[i])
	{
		args = ft_split(argv[i], ' ');
		if (!args[0])
			error(0, a, b, args);
		j = 0;
		while (args[j])
		{
			if (!is_valid(args[j]))
				error(0, a, b, args);
			push_bot(a, ft_atoi_safe(args[j]));
			j++;
		}
		j = 0;
		while (args[j])
			free(args[j++]);
		free(args);
		i++;
	}
}

void	choose_sort(t_stack *a, t_stack *b)
{
	if (a == NULL || a->size <= 0)
		return ;
	if (a->size == 2)
		sa(&a->ft_top);
	else if (a->size == 3)
		sort_three(a);
	else if (a->size == 5)
		sort_five(a, b);
	else
		radix_sort(a, b);
}

int	main(int argc, char **argv)
{
	t_stack	*a;
	t_stack	*b;
	int		*sorted_array;

	if (argc < 2)
		return (0);
	a = init_stack();
	b = init_stack();
	parse_args(a, b, argv);
	if (a->size == 0)
		error(0, a, b, NULL);
	if (has_duplicate(a) == 1)
		error(0, a, b, NULL);
	if (is_sorted(a))
		error(1, a, b, NULL);
	sorted_array = create_array_from_stack(a);
	sort_array(sorted_array, a->size);
	indexer(a->ft_top, sorted_array, a->size);
	free (sorted_array);
	choose_sort(a, b);
	free_stack(a);
	free_stack(b);
	return (0);
}
