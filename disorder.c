/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdallmo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 12:08:01 by abdallmo          #+#    #+#             */
/*   Updated: 2027/01/02 15:32:04 by kothman          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	mistaks(t_node **a_stack)
{
	int		sum_mistak;
	t_node	*temp;
	t_node	*next;

	sum_mistak = 0;
	temp = *a_stack;
	while (temp)
	{
		next = temp->next;
		while (next)
		{
			if (temp->index > next->index)
				sum_mistak++;
			next = next->next;
		}
		temp = temp->next;
	}
	return (sum_mistak);
}

static int	total_pairs(t_node **a_stack)
{
	int	size;

	size = stack_size(*a_stack);
	return (size * (size - 1) / 2);
}

float	disorder(t_node **a_stack)
{
	int	pairs;

	pairs = total_pairs(a_stack);
	if (pairs == 0)
		return (0);
	return ((float)mistaks(a_stack) / (float)pairs);
}
