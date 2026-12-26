/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdallmo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 14:27:13 by abdallmo          #+#    #+#             */
/*   Updated: 2026/12/26 10:59:39 by abdallmo         ###   ########.fr       */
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
void	rank_compression(t_node **a_stack)
{
	t_node	*next_stack;
	t_node	*curr_stack;
	int		rank;

	curr_stack = *a_stack;
	while (curr_stack)
	{
		rank = 0;
		next_stack = *a_stack;
		while (next_stack)
		{
			if (curr_stack->value > next_stack->value)
				rank++;
			next_stack = next_stack->next;
		}
		curr_stack->index = rank;
		curr_stack = curr_stack->next;
	}
}

int	find_idx(t_node **b_stack, int max_index)
{
	t_node	*temp;
	int		i;

	temp = *b_stack;
	i = 0;
	while (temp->index != max_index)
	{
		temp = temp->next;
		i++;
	}
	return (i);
}

int	max_idx(t_node **b_stack)
{
	t_node	*temp;
	int		max;

	temp = *b_stack;
	max = temp->index;
	while (temp)
	{
		if (temp->index > max)
			max = temp->index;
		temp = temp->next;
	}
	return (max);
}

void	sort_chunk(t_node **a_stack, t_node **b_stack, int num_chunk
		, int size_chunk)
{
	int	l;
	int	h;
	int	i;
	int	size;
	int	size_org;

	l = 0;
	size_org = stack_size(*a_stack);
	while (size_chunk)
	{
		size = stack_size(*a_stack);
		i = 0;
		h = num_chunk + l;
		if (size_chunk == 1)
			h = size_org - 1;
		while (size > i++)
		{
			if (*a_stack && (*a_stack)->index >= l && (*a_stack)->index <= h)
				pb(a_stack, b_stack);
			else
				ra(a_stack);
		}
		l = h + 1;
		size_chunk--;
	}
}

void	chunk_sort(t_node **a_stack, t_node **b_stack)
{
	int	size ;
	int	max_index;
	int	find_index;
	int	chunk_size;
	int	num_chunk;

	chunk_size = ft_sqrt(stack_size(*a_stack));
	num_chunk = stack_size(*a_stack) / ft_sqrt(stack_size(*a_stack));
	rank_compression(a_stack);
	sort_chunk(a_stack, b_stack, num_chunk, chunk_size);
	while (*b_stack)
	{
		size = stack_size(*b_stack);
		max_index = max_idx(b_stack);
		find_index = find_idx(b_stack, max_index);
		if ((*b_stack)->index == max_index)
			pa(a_stack, b_stack);
		else if (find_index <= (size / 2))
			rb(b_stack);
		else
			rrb(b_stack);
	}
}
/*
//-----------------------------------------------------main 2

#include <stdlib.h>
#include <time.h>
#include <stdio.h>

void fill_stack(t_node **stack)
{
    int values[500];
    int count;
    int num;
    int i;
    int duplicate;

    count = 0;
    while (count < 500)
    {
        num = (rand() % 20001) - 10000;
        i = 0;
        duplicate = 0;
        while (i < count)
        {
            if (values[i] == num)
                duplicate = 1;
            i++;
        }
        if (!duplicate)
        {
            values[count] = num;
            stack_add_front(stack, stack_new(num));
            count++;
        }
    }
}

int main(void)
{
    t_node *head = NULL;
    t_node *head2 = NULL;

    srand(time(NULL));
    fill_stack(&head);
    chunk_sort(&head, &head2);
	printf("A size: %d\n", stack_size(head));

	while (head)
	{
		printf("%d\n",head->value);
		head = head->next;
	}


 
    if (!head2)
        printf("b is empty\n");
    return (0);
}
*/
