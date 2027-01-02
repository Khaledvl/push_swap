/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kothman <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2027/01/02 15:33:43 by kothman           #+#    #+#             */
/*   Updated: 2027/01/02 15:33:51 by kothman          ###   ########.fr       */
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

typedef enum e_op
{
	SA,
	SB,
	SS,
	PA,
	PB,
	RA,
	RB,
	RR,
	RRA,
	RRB,
	RRR,
	OP_TOTAL
}					t_op;

typedef enum e_strategy
{
	ADAPTIVE,
	SIMPLE,
	MEDIUM,
	COMPLEX
}					t_strategy;

typedef struct s_opts
{
	int				strategy;
	int				used;
	int				bench;
	int				disorder;
}					t_opts;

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
int					op_count(int op, int add);
void				print_op(char *name, int op);
void				parse_options(int *argc, char ***argv, t_opts *opts);
void				sort_stack(t_node **a, t_opts *opts);
void				print_bench(t_opts *opts);
void				selction_sort(t_node **a_stack, t_node **b_stack);
void				chunk_sort(t_node **a_stack, t_node **b_stack);
int					ft_sqrt(int nb);
void				rank_compression(t_node **a_stack);
int					find_idx(t_node **b_stack, int max_index);
int					max_idx(t_node **b_stack);
void				sort_3_num(t_node **a_stack);
float				disorder(t_node **a_stack);
int					adaptive(t_node **a_stack, t_node **b_stack, int size);

#endif
