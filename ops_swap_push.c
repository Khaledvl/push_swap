/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operation.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdallmo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 15:05:38 by abdallmo          #+#    #+#             */
/*   Updated: 2026/12/13 17:38:30 by abdallmo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

void	sb(t_node **b_stack)
{
	t_node	*next;
	t_node	*curr;

	if (!*(b_stack) || !(*b_stack)->next)
		return ;
	next = (*b_stack)->next;
	curr = *b_stack;
	curr->next = next->next;
	next->next = curr;
	*b_stack = next;
	write(1, "sb\n", 3);
}

void	sa(t_node **a_stack)
{
	t_node	*next;
	t_node	*curr;

	if (!*(a_stack) || !(*a_stack)->next)
		return ;
	next = (*a_stack)->next;
	curr = *a_stack;
	curr->next = next->next;
	next->next = curr;
	*a_stack = next;
	write(1, "sa\n", 3);
}

void	ss(t_node **a_stack, t_node **b_stack)
{
	sa(a_stack);
	sb(b_stack);
	write(1, "ss\n", 3);
}

void	pa(t_node **a_stack, t_node **b_stack)
{
	t_node	*temp;

	if (!*b_stack)
		return ;
	temp = *b_stack;
	*b_stack = (*b_stack)->next;
	stack_add_front(a_stack, temp);
	write(1, "pa\n", 3);
}

void	pb(t_node **a_stack, t_node **b_stack)
{
	t_node	*temp;

	if (!*a_stack)
		return ;
	temp = *a_stack;
	*a_stack = (*a_stack)->next;
	stack_add_front(b_stack, temp);
	write(1, "pb\n", 3);
}
/*
#include <stdio.h>
int main()
{
	t_node *head= NULL;
	t_node *temp;
	t_node *head2= NULL;
	stack_add_front(&head2,stack_new(1));
	stack_add_front(&head2,stack_new(2));
	stack_add_front(&head2,stack_new(3));
	stack_add_front(&head2,stack_new(4));


	stack_add_front(&head,stack_new(10));
	stack_add_front(&head,stack_new(20));
	stack_add_front(&head,stack_new(30));
	stack_add_front(&head,stack_new(40));
	stack_add_front(&head,stack_new(50));
	
	sa(&head);
	sb(&head2);
	ss(&head, &head2);
	pa(&head, &head2);
	pb(&head, &head2);
	ra(&head);
	rb(&head2);
	rr(&head, &head2);
	rra(&head);
	rrb(&head2);
	rrr(&head, &head2);
	while (head != NULL)
	{
		temp = head;
		printf("%d\n",head->value);
		head = head->next;
		free(temp);
	}
	printf("\n");
	t_node *temp2;
	while (head2 != NULL)
	{
		temp2 = head2;
		printf("%d\n",head2->value);
		head2 = head2->next;
		free(temp2);
	}
}
*/
