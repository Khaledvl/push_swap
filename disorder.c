/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdallmo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 12:08:01 by abdallmo          #+#    #+#             */
/*   Updated: 2027/01/01 13:56:48 by abdallmo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

int	mistaks(t_node **a_stack)
{
	int		sum_mistak;
	t_node	*temp;
	t_node	*next;

	rank_compression(a_stack);
	sum_mistak = 0;
	temp = *a_stack;
	next = *a_stack;
	while (temp)
	{
		next = temp->next;
		while (next)
		{
			next = next->next;
			if (temp->index < next->index)
				sum++;
		}
		temp = temp->next;
	}
	return (sum_mistak);
}

int	total_pairs(t_node **a_stack)
{
	int				total_pairs;
	int				count;
	unsigned int	size;

	size = stack_size(a_stack);
	total_pairs = 0;
	count = 0;
	while (size > count)
	{
		total_pairs += (size - count - 1);
		count++;
	}
	return (total_pairs);
}

float	disorder(t_node **a_stack)
{
	int	total_pairs;
	int	mistaks;

	total_pairs = total_pairs(a_stack);
	mistaks = mistaks(a_stack);
	return ((float)mistaks / (float)total_pairs);
}
