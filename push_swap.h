/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kothman <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 16:25:08 by kothman           #+#    #+#             */
/*   Updated: 2026/12/24 22:06:04 by kothman          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft/libft.h"
# include <limits.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*next;
}					t_node;

void				sa(t_node **a);
void				sb(t_node **b);
void				ss(t_node **a, t_node **b);
void				pa(t_node **a, t_node **b);
void				pb(t_node **a, t_node **b);
void				ra(t_node **a);
void				rb(t_node **b);
void				rr(t_node **a, t_node **b);
void				rra(t_node **a);
void				rrb(t_node **b);
void				rrr(t_node **a, t_node **b);
void				error_exit(void);
long				ft_atol(char *s);
int					check_args(char **args);
t_node				*build_stack(char **args);
void				radix_sort(t_node **a, t_node **b, int size);
void				assign_index(t_node *stack);
void				free_stack(t_node **stack);
int					is_sorted(t_node *stack);
void				stack_add_front(t_node **lst, t_node *new);
t_node				*stack_last(t_node *lst);
void				stack_add_back(t_node **lst, t_node *new);
t_node				*stack_new(int content);
void				del_stack(t_node *st);
int					stack_size(t_node *stack);
void				free_split(char **arr);

#endif
