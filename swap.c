/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bel-khan <bel-khan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/26 22:32:56 by bel-khan          #+#    #+#             */
/*   Updated: 2026/03/02 16:50:49 by bel-khan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_push_swap.h"

static void	swap(t_node **stack_x)
{
	t_node	*first;
	t_node	*second;

	if (!stack_x || !*stack_x || !(*stack_x)->next)
		return ;
	first = *stack_x;
	second = first->next;
	first->next = second->next;
	second->next = first;
	*stack_x = second;
}

void	sb(t_node **stack_b)
{
	swap (stack_b);
	write(1, "sb\n", 3);
}

void	sa(t_node **stack_a)
{
	swap (stack_a);
	write(1, "sa\n", 3);
}
