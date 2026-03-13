/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   short_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bel-khan <bel-khan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/07 13:53:16 by bel-khan          #+#    #+#             */
/*   Updated: 2026/03/11 22:15:31 by bel-khan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_push_swap.h"

static int	get_pos(t_node *stack, int target_index)
{
	int	pos;

	pos = 0;
	while (stack)
	{
		if (stack->index == target_index)
			return (pos);
		stack = stack->next;
		pos++;
	}
	return (pos);
}

void	sort_three(t_node **a)
{
	int	first;
	int	second;
	int	third;

	first = (*a)->index;
	second = (*a)->next->index;
	third = (*a)->next->next->index;
	if (first > second && first < third)
		sa(a);
	else if (first > second && second > third)
	{
		sa(a);
		rra(a);
	}
	else if (first > second && second < third)
		ra(a);
	else if (first < second && first > third)
		rra(a);
	else if (first < second && second > third)
	{
		sa(a);
		ra(a);
	}
}

static void	move_min_to_b(t_node **a, t_node **b)
{
	int	size;
	int	pos;
	int	pos0;
	int	pos1;

	size = stack_size(*a);
	pos0 = get_pos(*a, 0);
	pos1 = get_pos(*a, 1);
	if (pos0 < pos1)
		pos = pos0;
	else
		pos = pos1;
	if ((*a)->index == 0 || (*a)->index == 1)
		pb(a, b);
	else if (pos <= size / 2)
		ra(a);
	else
		rra(a);
}

void	sort_small(t_node **a, t_node **b)
{
	if (stack_size(*a) == 2)
	{
		if ((*a)->index > (*a)->next->index)
			sa(a);
		return ;
	}
	while (stack_size(*a) > 3)
		move_min_to_b(a, b);
	sort_three(a);
	while (stack_size(*b) > 0)
	{
		pa(b, a);
		if ((*a)->index > (*a)->next->index)
			sa(a);
	}
}
