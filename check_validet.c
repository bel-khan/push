/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_validet.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bel-khan <bel-khan@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/08 16:10:53 by bel-khan          #+#    #+#             */
/*   Updated: 2026/03/08 16:45:28 by bel-khan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_push_swap.h"

int	is_nbr(char c)
{
	if (c >= 48 && c <= 57)
		return (1);
	return (0);
}

int	check_validate(char **av, int ac)
{
	int	i;
	int	j;

	i = 1;
	while (i < ac)
	{
		j = 0;
		while (av[i][j] == ' ' || (av[i][j] >= 9 && av[i][j] <= 13))
			j++;
		if (av[i][j] == '+' || av[i][j] == '-')
			j++;
		if (!av[i][j])
			return (0);
		while (av[i][j])
		{
			if (!is_nbr(av[i][j]))
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}
