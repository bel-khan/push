/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bel-khan <bel-khan@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/26 22:14:11 by bel-khan          #+#    #+#             */
/*   Updated: 2026/03/08 16:19:58 by bel-khan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_push_swap.h"

static int	is_sorted(t_node *a)
{
	while (a && a->next)
	{
		if (a->index > a->next->index)
			return (0);
		a = a->next;
	}
	return (1);
}

void	sorted(t_node *a, int size)
{
	t_node	*b;

	b = NULL;
	if (!is_sorted(a))
	{
		if (size == 2)
			sa(&a);
		else if (size == 3)
			sort_three(&a);
		else if (size <= 5)
			sort_small(&a, &b);
		else
			chunk_sort(&a, &b);
	}
	free_stack(a);
	free_stack(b);
}

static t_node	*init_stack(int ac, char **av, int *size)
{
	int		*numbers;
	int		*index;
	t_node	*a;

	numbers = parsing(ac, av, size);
	if (!numbers)
		return (NULL);
	index = indexing(numbers, *size);
	if (!index)
	{
		free(numbers);
		write(2, "Error\n", 6);
		return (NULL);
	}
	a = create_stack(index, numbers, *size);
	free(index);
	free(numbers);
	return (a);
}

int	main(int ac, char **av)
{
	t_node	*a;
	int		size;

	if (ac < 2)
		return (0);
	if (!check_validate(av, ac))
		return (write(2, "Error\n", 6), 1);
	size = 0;
	a = init_stack(ac, av, &size);
	if (!a)
		return (1);
	sorted(a, size);
	return (0);
}
