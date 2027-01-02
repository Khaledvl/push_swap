/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   selction_sort.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdallmo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 15:59:26 by abdallmo          #+#    #+#             */
/*   Updated: 2027/01/01 13:28:48 by abdallmo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"
/*
void free_stack(t_node **st)
{
	t_node *temp;
	while (*st)
	{
		temp = *st;
		*st = (*st)->next;
		free(temp);
	}
}
*/
int	check_sort(t_node **a_stack)
{
	t_node	*temp_1;
	t_node	*temp_2;

	temp_1 = *a_stack;
	while (temp_1->next != NULL)
	{
		temp_2 = temp_1->next;
		if (temp_2->value < temp_1->value)
			return (0);
		temp_1 = temp_1->next;
	}
	return (1);
}

int	min_idx(t_node **st)
{
	t_node	*temp;
	int		min_idx;

	temp = *st;
	min_idx = temp->index;
	while (temp->next)
	{
		temp = temp->next;
		if (min_idx > temp->index)
			min_idx = temp->index;
	}
	return (min_idx);
}

void	selction_sort(t_node **a_stack, t_node **b_stack)
{
	int	size;
	int	min;

	rank_compression(a_stack);
	while (*a_stack)
	{
		size = stack_size(*a_stack);
		min = min_idx(a_stack);
		if ((*a_stack)->index == min)
		{
			pb(a_stack, b_stack);
		}
		else if (find_idx(a_stack, min) <= (size / 2))
			ra(a_stack);
		else
			rra(a_stack);
	}
	while (*b_stack)
		pa(a_stack, b_stack);
}
/*
int main(void)
{
	t_node *head = NULL;
	t_node *head2 = NULL;



	stack_add_front(&head,stack_new(10));
	stack_add_front(&head,stack_new(20));
	stack_add_front(&head,stack_new(30));
	stack_add_front(&head,stack_new(40));
	stack_add_front(&head,stack_new(50));

	selction_sort(&head, &head2);
	while (head)
	{
		head
	}
	

}
*/
/*
#include <stdlib.h>
#include <time.h>
#include <stdio.h>
int	main(void)
{
	t_node	*head, *head2 = NULL;
	int		numbers[500];
	int		i;
	int		j;
	int		num;
	int		duplicate;

	head = NULL;
	srand(time(NULL));
	i = 0;
	while (i < 5)
	{
		num = rand() % 1000;
		duplicate = 0;
		j = 0;
		while (j < i)
		{
			if (numbers[j] == num)
				duplicate = 1;
			j++;
		}
		if (!duplicate)
		{
			numbers[i] = num;
			stack_add_front(&head, stack_new(num));
			i++;
		}
	}
		selction_sort(&head, &head2);
	
		while (head)
		{
			printf("%d\n", head->value);
			head = head->next;
		}
	
	return (0);
}
*/
