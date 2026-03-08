/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bel-khan <bel-khan@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/12 21:50:35 by bel-khan          #+#    #+#             */
/*   Updated: 2026/02/12 21:50:35 by bel-khan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_push_swap.h"

static int	is_overflow(long res, int sign)
{
	if (sign == 1 && res > 2147483647)
		return (1);
	if (sign == -1 && res > 2147483648)
		return (1);
	return (0);
}

static int	get_sign(char *str, int *i)
{
	if (str[*i] == '+' || str[*i] == '-')
	{
		if (str[(*i)++] == '-')
			return (-1);
	}
	return (1);
}

int	ft_atoi(char *str, int *error)
{
	int		i;
	long	res;
	int		sign;

	if (!str)
		return (*error = 1, 0);
	i = 0;
	res = 0;
	*error = 0;
	while (str[i] == ' ' || (str[i] >= 9 && str[i] <= 13))
		i++;
	sign = get_sign(str, &i);
	if (str[i] < '0' || str[i] > '9')
		return (*error = 1, 0);
	while (str[i] >= '0' && str[i] <= '9')
	{
		res = res * 10 + (str[i++] - '0');
		if (is_overflow(res, sign))
			return (*error = 1, 0);
	}
	return ((int)(res * sign));
}
