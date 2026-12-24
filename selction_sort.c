/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   selction_sort.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdallmo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 15:59:26 by abdallmo          #+#    #+#             */
/*   Updated: 2026/12/22 13:18:25 by abdallmo         ###   ########.fr       */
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

int	min_stack(t_node **st)
{
	int		min;
	t_node	*temp;

	temp = *st;
	min = ((temp)->value);
	while ((temp)->next != NULL)
	{
		temp = (temp)->next;
		if (min > ((temp)->value))
			min = ((temp)->value);
	}
	return (min);
}

void	selction_sort(t_node **a_stack, t_node **b_stack)
{
	int				min;
	unsigned int	i;
	unsigned int	size;

	i = 0;
	size = stack_size(*a_stack);
	if (!*a_stack || (*a_stack)->next == NULL)
		return ;
	if (check_sort(a_stack))
		return ;
	if ((*a_stack)->next->next == NULL)
	{
		sa(a_stack);
		return ;
	}
	while (i < size)
	{
		min = min_stack(a_stack);
		while (min != (*a_stack)->value)
			rra(a_stack);
		pb(a_stack, b_stack);
		i++;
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
	

}
*/
/*
//#include "push_swap.h"
#include <stdlib.h>
#include <time.h>
#include <stdio.h>
int	main(void)
{
	t_node	*head;
	t_node *head2 = NULL;
	int		numbers[100];
	int		i;
	int		j;
	int		num;
	int		duplicate;

	head = NULL;
	srand(time(NULL));
	i = 0;
	while (i < 100)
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
