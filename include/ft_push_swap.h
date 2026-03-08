/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_push_swap.h                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bel-khan <bel-khan@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/12 21:54:43 by bel-khan          #+#    #+#             */
/*   Updated: 2026/02/12 21:54:43 by bel-khan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#ifndef FT_PUSH_SWAP_H
# define FT_PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
# include <limits.h>

/* ================= STRUCT ================= */

typedef struct s_node
{
	int				numbers;
	int				index;
	struct s_node	*next;
}	t_node;

/* ================= PARSING ================= */

int		ft_atoi(char *str, int *error);
char	**ft_split(char *str);
int		ft_duplicated(int *str, int size);
int		*indexing(int *number, int size);
int		ft_is_int(char *str);
char	**linking_array(int ac, char **av);
int		*last_int_array(char **av);
int		ft_av_leng_str(char **av);
int		number_of_strings(char **av, int ac);
int		ft_strlen(char *str);
char	*ft_strdup(char *s1);
void	free_split(char **split);
int		*parsing(int ac, char **av, int *size);
int		*free_numbers_split(int *numbers, char **str);
int		check_args_empty(int ac, char **av);
int		check_validate(char **av, int ac);

/* ================= STACK ================= */

void	add_back(t_node **head, t_node *new);
void	add_front(t_node **head, t_node *new);
t_node	*create_stack(int *index, int *numbers, int size);
t_node	*new_node(int index, int data);

/* chunk utils */

void	push_back(t_node **a, t_node **b);

/* ================= OPERATIONS ================= */

void	sa(t_node **stack_a);
void	sb(t_node **stack_b);
void	pa(t_node **stack_b, t_node **stack_a);
void	pb(t_node **stack_a, t_node **stack_b);
void	ra(t_node **stack_a);
void	rb(t_node **stack_b);
void	rra(t_node **stack_a);
void	rrb(t_node **stack_b);

/* ================= ALGO ================= */

void	chunk_sort(t_node **a, t_node **b);
void	sort_three(t_node **a);
void	sort_small(t_node **a, t_node **b);

/* ================= FREE ================= */

void	free_stack(t_node *stack);
int		stack_size(t_node *stack);

#endif