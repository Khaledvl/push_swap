/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operation_utiles.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdallmo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 10:24:39 by abdallmo          #+#    #+#             */
/*   Updated: 2026/12/13 17:39:16 by abdallmo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

void	ra(t_stack **a_stack)
{
	t_stack	*temp;

	if (!*a_stack || !(*a_stack)->next)
		return ;
	temp = *a_stack;
	*a_stack = (*a_stack)->next;
	temp->next = NULL;
	ft_lstadd_back(a_stack, temp);
	write(1, "ra\n", 3);
}

void	rb(t_stack **b_stack)
{
	t_stack	*temp;

	if (!*b_stack || !(*b_stack)->next)
		return ;
	temp = *b_stack;
	*b_stack = (*b_stack)->next;
	temp->next = NULL;
	ft_lstadd_back(b_stack, temp);
	write(1, "rb\n", 3);
}

void	rr(t_stack **a_stack, t_stack **b_stack)
{
	ra(a_stack);
	rb(b_stack);
	write(1, "rr\n", 3);
}

void	rra(t_stack **a_stack)
{
	t_stack	*temp;

	if (!*a_stack || !(*a_stack)->next)
		return ;
	temp = ft_lstlast(*a_stack);
	del_last_lst(*a_stack);
	ft_lstadd_front(a_stack, temp);
	write(1, "rra\n", 4);
}

void	rrb(t_stack **b_stack)
{
	t_stack	*temp;

	if (!*b_stack || !(*b_stack)->next)
		return ;
	temp = ft_lstlast(*b_stack);
	del_last_lst(*b_stack);
	ft_lstadd_front(b_stack, temp);
	write(1, "rrb\n", 4);
}
