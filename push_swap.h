/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kothman <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 16:25:08 by kothman           #+#    #+#             */
/*   Updated: 2027/01/02 14:44:59 by abdallmo         ###   ########.fr       */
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

void				sa(t_node **a_stack);
void				sb(t_node **b_stack);
void				ss(t_node **a_stack, t_node **b_stack);
void				pa(t_node **a_stack, t_node **b_stack);
void				pb(t_node **a_stack, t_node **b_stack);
void				ra(t_node **a_stack);
void				rb(t_node **b_stack);
void				rr(t_node **a_stack, t_node **b_stack);
void				rra(t_node **a_stack);
void				rrb(t_node **b_stack);
void				rrr(t_node **a_stack, t_node **b_stack);
void				stack_add_front(t_node **lst, t_node *new);
t_node				*stack_last(t_node *lst);
void				stack_add_back(t_node **lst, t_node *new);
t_node				*stack_new(int content);
void				del_stack(t_node *st);
void				error_exit(void);
long				ft_atol(char *s);
unsigned int		stack_size(t_node *lst);
void				check_args(char **args);
void				chunk_sort(t_node **a_stack, t_node **b_stack);
void				sort_3_num(t_node **a_stack);
int					check_sort(t_node **a_stack);
void				selction_sort(t_node **a_stack, t_node **b_stack);
int					ft_sqrt(int nb);
void				rank_compression(t_node **a_stack);
int					find_idx(t_node **b_stack, int max_index);
int					max_idx(t_node **b_stack);
float				disorder(t_node **a_stack);

#endif
