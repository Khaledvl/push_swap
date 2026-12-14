/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operation_utiles_2.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdallmo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 10:28:42 by abdallmo          #+#    #+#             */
/*   Updated: 2026/12/13 17:52:23 by abdallmo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

void	rrr(t_stack **a_stack, t_stack **b_stack)
{
	rra(a_stack);
	rrb(b_stack);
	write(1, "rrr\n", 4);
}

unsigned int	ft_lstsize(t_stack *lst)
{
	unsigned int	counter;

	if (!lst)
		return (0);
	counter = 0;
	while (lst != NULL)
	{
		lst = lst->next;
		counter++;
	}
	return (counter);
}
