/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_indixing.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bel-khan <bel-khan@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/13 01:19:57 by bel-khan          #+#    #+#             */
/*   Updated: 2026/02/13 01:19:57 by bel-khan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_push_swap.h"

int	*indexing(int *number, int size)
{
	int	*index;
	int	i;
	int	j;

	index = malloc (sizeof(int) * size);
	if (!index)
		return (0);
	i = 0;
	while (i < size)
	{
		index[i] = 0;
		j = 0;
		while (j < size)
		{
			if (number [j] < number [i])
				index[i]++;
			j++;
		}
		i++;
	}
	return (index);
}
