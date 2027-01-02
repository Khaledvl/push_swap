/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptive.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdallmo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2027/01/01 13:37:59 by abdallmo          #+#    #+#             */
/*   Updated: 2027/01/02 15:32:30 by kothman          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	adaptive(t_node **a_stack, t_node **b_stack, int size)
{
	float	disorder_val;

	if (is_sorted(*a_stack))
		return (SIMPLE);
	if (size <= 3)
	{
		sort_3_num(a_stack);
		return (SIMPLE);
	}
	disorder_val = disorder(a_stack);
	if (size <= 5 || disorder_val < 0.2)
	{
		selction_sort(a_stack, b_stack);
		return (SIMPLE);
	}
	if (disorder_val < 0.5)
	{
		chunk_sort(a_stack, b_stack);
		return (MEDIUM);
	}
	radix_sort(a_stack, b_stack, size);
	return (COMPLEX);
}
