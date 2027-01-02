/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptive.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdallmo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2027/01/01 13:37:59 by abdallmo          #+#    #+#             */
/*   Updated: 2027/01/01 13:57:39 by abdallmo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap"

void	adaptive(t_node **a_stack, t_node **b_stack, int size)
{
	float	disorder_val;

	disorder_val = disorder(a_stack);
	if (disorder_val < 0.2)
		selction_sort(a_stack, b_stack);
	else if (disorder_val >= 0.2 && disorder_val < 0.5)
		chunk_sort(a_stack, b_stack);
	else if (disorder_val >= 0.5)
		radix_sort(a_stack, b_stack, size);
	else 
		return ;
}
