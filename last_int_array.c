/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Last_int_array.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bel-khan <bel-khan@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/15 18:37:01 by bel-khan          #+#    #+#             */
/*   Updated: 2026/02/15 18:37:01 by bel-khan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_push_swap.h"

int	*last_int_array(char **av)
{
	int	*numbers;
	int	len;
	int	i;
	int	err;

	i = 0;
	len = ft_av_leng_str(av);
	numbers = malloc (sizeof(int) * len);
	if (!numbers)
		return (NULL);
	while (i < len)
	{
		numbers[i] = ft_atoi(av[i], &err);
		if (err)
		{
			free(numbers);
			return (NULL);
		}
		i++;
	}
	return (numbers);
}
