/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kothman <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 16:25:08 by kothman           #+#    #+#             */
/*   Updated: 2026/12/13 17:51:57 by abdallmo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft/libft.h"
# include <limits.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct s_stack
{
	int				value;
	int				index;
	struct s_stack	*next;
}					t_stack;

void				sa(t_stack **a_stack);
void				sb(t_stack **b_stack);
void				ss(t_stack **a_stack, t_stack **b_stack);
void				pa(t_stack **a_stack, t_stack **b_stack);
void				pb(t_stack **a_stack, t_stack **b_stack);
void				ra(t_stack **a_stack);
void				rb(t_stack **b_stack);
void				rr(t_stack **a_stack, t_stack **b_stack);
void				rra(t_stack **a_stack);
void				rrb(t_stack **b_stack);
void				rrr(t_stack **a_stack, t_stack **b_stack);
void				ft_lstadd_front(t_stack **lst, t_stack *new);
t_stack				*ft_lstlast(t_stack *lst);
void				ft_lstadd_back(t_stack **lst, t_stack *new);
t_stack				*ft_lstnew(int content);
void				del_last_lst(t_stack *st);
void				error_exit(void);
long				ft_atol(char *s);
unsigned int		ft_lstsize(t_stack *lst);
void				check_args(char **args);

#endif
