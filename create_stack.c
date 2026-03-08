/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_a.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bel-khan <bel-khan@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/18 15:52:59 by bel-khan          #+#    #+#             */
/*   Updated: 2026/02/18 15:52:59 by bel-khan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_push_swap.h"

t_node	*create_stack(int *index, int *numbers, int size)
{
	t_node	*stack;
	t_node	*node;
	int		i;

	stack = NULL;
	i = 0;
	while (i < size)
	{
		node = new_node(index[i], numbers[i]);
		if (!node)
			return (NULL);
		add_back(&stack, node);
		i++;
	}
	return (stack);
}
