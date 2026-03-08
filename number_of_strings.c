/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   number_of_strings.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bel-khan <bel-khan@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/15 20:25:54 by bel-khan          #+#    #+#             */
/*   Updated: 2026/02/15 20:25:54 by bel-khan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_push_swap.h"

int	number_of_strings(char **av, int ac)
{
	int		i;
	int		leng;
	int		j;
	char	**split;

	leng = 0;
	i = 1;
	while (av[i] && i < ac)
	{
		split = ft_split(av[i]);
		if (!split)
			return (-1);
		j = 0;
		while (split[j])
		{
			free(split[j]);
			leng++;
			j++;
		}
		free((split));
		i++;
	}
	return (leng);
}
