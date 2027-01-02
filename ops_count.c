/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_count.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kothman <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2027/01/02 13:12:37 by kothman           #+#    #+#             */
/*   Updated: 2027/01/02 13:12:40 by kothman          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	op_count(int op, int add)
{
	static int	count[OP_TOTAL];

	count[op] += add;
	return (count[op]);
}

void	print_op(char *name, int op)
{
	ft_putendl_fd(name, 1);
	op_count(op, 1);
}
