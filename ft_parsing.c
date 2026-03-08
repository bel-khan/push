/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_parsing.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bel-khan <bel-khan@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/21 22:31:37 by bel-khan          #+#    #+#             */
/*   Updated: 2026/02/21 22:31:37 by bel-khan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_push_swap.h"

static int	check_args(char **str, int len)
{
	int	i;

	i = 0;
	while (i < len)
	{
		if (!ft_is_int(str[i]))
			return (0);
		i++;
	}
	return (1);
}

int	*build_numbers(char **str, int len)
{
	int	*numbers;

	numbers = last_int_array(str);
	if (!numbers)
		return (NULL);
	if (!ft_duplicated(numbers, len))
	{
		free(numbers);
		return (NULL);
	}
	return (numbers);
}

int	*free_error_split(char **str)
{
	free_split(str);
	write(2, "Error\n", 6);
	return (NULL);
}

int	*free_numbers_split(int *numbers, char **str)
{
	free(numbers);
	free_split(str);
	write(2, "Error\n", 6);
	return (NULL);
}

int	*parsing(int ac, char **av, int *size)
{
	char	**str;
	int		*numbers;
	int		len;

	if (!check_args_empty(ac, av))
	{
		write(2, "Error\n", 6);
		return (NULL);
	}
	str = linking_array(ac, av);
	if (!str)
		return (NULL);
	len = ft_av_leng_str(str);
	*size = len;
	if (!check_args(str, len))
		return (free_error_split(str));
	numbers = build_numbers(str, len);
	if (!numbers)
		return (free_error_split(str));
	free_split(str);
	return (numbers);
}
