/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bel-khan <bel-khan@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/02 16:31:57 by bel-khan          #+#    #+#             */
/*   Updated: 2026/03/08 12:35:02 by bel-khan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_push_swap.h"

static int	dynamic_chunks(int size)
{
	int	c;

	c = 0;
	while (c * c < size)
		c++;
	return (c);
}

void	chunk_sort(t_node **a, t_node **b)
{
	int	size;
	int	chunk;
	int	i;

	size = stack_size(*a);
	chunk = dynamic_chunks(size);
	i = 0;
	while (*a)
	{
		if ((*a)->index <= i)
		{
			pb(a, b);
			rb(b);
			i++;
		}
		else if ((*a)->index <= i + chunk)
		{
			pb(a, b);
			i++;
		}
		else
			ra(a);
	}
	push_back(a, b);
}
