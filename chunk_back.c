/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_back.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bel-khan <bel-khan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/02 16:27:13 by bel-khan          #+#    #+#             */
/*   Updated: 2026/03/02 16:27:15 by bel-khan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_push_swap.h"

static int	find_max_pos(t_node *b)
{
	int	max;
	int	pos;
	int	i;

	max = b->index;
	pos = 0;
	i = 0;
	while (b)
	{
		if (b->index > max)
		{
			max = b->index;
			pos = i;
		}
		b = b->next;
		i++;
	}
	return (pos);
}

static void	rotate_b_to_top(t_node **b, int pos)
{
	int	size;

	size = stack_size(*b);
	if (pos <= size / 2)
		while (pos-- > 0)
			rb(b);
	else
	{
		pos = size - pos;
		while (pos-- > 0)
			rrb(b);
	}
}

void	push_back(t_node **a, t_node **b)
{
	int	pos;

	while (*b)
	{
		pos = find_max_pos(*b);
		rotate_b_to_top(b, pos);
		pa(b, a);
	}
}
