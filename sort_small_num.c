/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_small_num.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdallmo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 15:22:35 by abdallmo          #+#    #+#             */
/*   Updated: 2027/01/01 13:32:28 by abdallmo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

int	max_stack(t_node **st, int size)
{
	int		max;
	int		count;
	t_node	*temp;

	temp = *st;
	count = 0;
	max = temp->value;
	while ((size - 1) > count)
	{
		temp = temp->next;
		if (max < temp->value)
			max = temp->value;
		count++;
	}
	return (max);
}

void	sort_3_num(t_node **a_stack)
{
	int		max;
	int		size;
	t_node	*next;

	size = stack_size(*a_stack);
	max = max_stack(a_stack, size);
	while (*a_stack)
	{
		if (max == (*a_stack)->value)
		{
			ra(a_stack);
			next = (*a_stack)->next;
			if ((*a_stack)->value > next->value)
			{
				sa(a_stack);
				return ;
			}
			else
				return ;
		}
		rra(a_stack);
	}
}

//void	sort_5_num_(t_node)
/*
#include <stdlib.h>
#include <time.h>
#include <stdio.h>
int	main(void)
{
	t_node	*head;
	int		numbers[100];
	int		i;
	int		j;
	int		num;
	int		duplicate;

	head = NULL;
	srand(time(NULL));
	i = 0;
	while (i < 3)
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
		sort_3_num(&head);
		while (head)
		{
			printf("%d\n", head->value);
			head = head->next;
		}
	
	return (0);
}
*/
