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

void	ra(t_node **a_stack)
{
	t_node	*temp;

	if (!*a_stack || !(*a_stack)->next)
		return ;
	temp = *a_stack;
	*a_stack = (*a_stack)->next;
	temp->next = NULL;
	stack_add_back(a_stack, temp);
	print_op("ra", RA);
}

void	rb(t_node **b_stack)
{
	t_node	*temp;

	if (!*b_stack || !(*b_stack)->next)
		return ;
	temp = *b_stack;
	*b_stack = (*b_stack)->next;
	temp->next = NULL;
	stack_add_back(b_stack, temp);
	print_op("rb", RB);
}

void	rr(t_node **a_stack, t_node **b_stack)
{
	ra(a_stack);
	rb(b_stack);
	print_op("rr", RR);
}

void	rra(t_node **a_stack)
{
	t_node	*temp;

	if (!*a_stack || !(*a_stack)->next)
		return ;
	temp = stack_last(*a_stack);
	del_stack(*a_stack);
	stack_add_front(a_stack, temp);
	print_op("rra", RRA);
}

void	rrb(t_node **b_stack)
{
	t_node	*temp;

	if (!*b_stack || !(*b_stack)->next)
		return ;
	temp = stack_last(*b_stack);
	del_stack(*b_stack);
	stack_add_front(b_stack, temp);
	print_op("rrb", RRB);
}
