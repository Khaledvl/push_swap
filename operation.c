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

void	sb(t_stack **b_stack)
{
	t_stack	*next;
	t_stack	*curr;

	if (!*(b_stack) || !(*b_stack)->next)
		return ;
	next = (*b_stack)->next;
	curr = *b_stack;
	curr->next = next->next;
	next->next = curr;
	*b_stack = next;
	write(1, "sb\n", 3);
}

void	sa(t_stack **a_stack)
{
	t_stack	*next;
	t_stack	*curr;

	if (!*(a_stack) || !(*a_stack)->next)
		return ;
	next = (*a_stack)->next;
	curr = *a_stack;
	curr->next = next->next;
	next->next = curr;
	*a_stack = next;
	write(1, "sa\n", 3);
}

void	ss(t_stack **a_stack, t_stack **b_stack)
{
	sa(a_stack);
	sb(b_stack);
	write(1, "ss\n", 3);
}

void	pa(t_stack **a_stack, t_stack **b_stack)
{
	t_stack	*temp;

	if (!*b_stack)
		return ;
	temp = *b_stack;
	*b_stack = (*b_stack)->next;
	ft_lstadd_front(a_stack, temp);
	write(1, "pa\n", 3);
}

void	pb(t_stack **a_stack, t_stack **b_stack)
{
	t_stack	*temp;

	if (!*a_stack)
		return ;
	temp = *a_stack;
	*a_stack = (*a_stack)->next;
	ft_lstadd_front(b_stack, temp);
	write(1, "pb\n", 3);
}
/*
#include <stdio.h>
int main()
{
	t_stack *head= NULL;
	t_stack *temp;
	t_stack *head2= NULL;
	ft_lstadd_front(&head2,ft_lstnew(1));
	ft_lstadd_front(&head2,ft_lstnew(2));
	ft_lstadd_front(&head2,ft_lstnew(3));
	ft_lstadd_front(&head2,ft_lstnew(4));


	ft_lstadd_front(&head,ft_lstnew(10));
	ft_lstadd_front(&head,ft_lstnew(20));
	ft_lstadd_front(&head,ft_lstnew(30));
	ft_lstadd_front(&head,ft_lstnew(40));
	ft_lstadd_front(&head,ft_lstnew(50));
	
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
	t_stack *temp2;
	while (head2 != NULL)
	{
		temp2 = head2;
		printf("%d\n",head2->value);
		head2 = head2->next;
		free(temp2);
	}
}
*/
