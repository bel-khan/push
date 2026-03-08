/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   structor_utils.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bel-khan <bel-khan@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/16 21:43:09 by bel-khan          #+#    #+#             */
/*   Updated: 2026/02/16 21:43:09 by bel-khan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_push_swap.h"

t_node	*new_node(int index, int numbers)
{
	t_node	*node;

	node = malloc(sizeof(t_node));
	if (!node)
		return (NULL);
	node->index = index;
	node->numbers = numbers;
	node->next = NULL;
	return (node);
}
