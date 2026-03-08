/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_linking_array.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bel-khan <bel-khan@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/15 20:23:50 by bel-khan          #+#    #+#             */
/*   Updated: 2026/02/15 20:23:50 by bel-khan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_push_swap.h"

char	**av_dup(int ac, char **av, char **final)
{
	int		i;
	int		j;
	int		k;
	char	**split;

	k = 0;
	i = 1;
	while (i < ac)
	{
		split = ft_split(av[i++]);
		if (!split)
			return (NULL);
		j = 0;
		while (split[j])
			final [k++] = ft_strdup(split[j++]);
		free_split(split);
	}
	final[k] = NULL;
	return (final);
}

char	**linking_array(int ac, char **av)
{
	char	**final_array;
	int		lenght;

	lenght = number_of_strings(av, ac);
	if (lenght <= 0)
		return (NULL);
	final_array = malloc (sizeof(char *) * (lenght + 1));
	if (!final_array)
		return (NULL);
	return (av_dup(ac, av, final_array));
}
