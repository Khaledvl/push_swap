/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kothman <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2027/01/02 13:12:17 by kothman           #+#    #+#             */
/*   Updated: 2027/01/02 13:12:20 by kothman          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	print_disorder(int disorder)
{
	ft_putstr_fd("[bench] disorder:  ", 2);
	ft_putnbr_fd(disorder / 100, 2);
	ft_putchar_fd('.', 2);
	ft_putnbr_fd(disorder % 100 / 10, 2);
	ft_putnbr_fd(disorder % 10, 2);
	ft_putendl_fd("%", 2);
}

static void	print_strategy(t_opts *opts)
{
	ft_putstr_fd("[bench] strategy:  ", 2);
	if (opts->strategy == ADAPTIVE)
		ft_putstr_fd("Adaptive", 2);
	else if (opts->strategy == SIMPLE)
		ft_putstr_fd("Simple", 2);
	else if (opts->strategy == MEDIUM)
		ft_putstr_fd("Medium", 2);
	else
		ft_putstr_fd("Complex", 2);
	if (opts->used == SIMPLE)
		ft_putendl_fd(" / O(n^2)", 2);
	else if (opts->used == MEDIUM)
		ft_putendl_fd(" / O(n√n)", 2);
	else
		ft_putendl_fd(" / O(n log n)", 2);
}

static void	print_count(char *name, int op)
{
	ft_putstr_fd(name, 2);
	ft_putstr_fd(":  ", 2);
	ft_putnbr_fd(op_count(op, 0), 2);
	ft_putstr_fd("  ", 2);
}

static void	print_total(void)
{
	int	op;
	int	total;

	op = 0;
	total = 0;
	while (op < OP_TOTAL)
	{
		total += op_count(op, 0);
		op++;
	}
	ft_putstr_fd("[bench] total_ops:  ", 2);
	ft_putnbr_fd(total, 2);
	ft_putstr_fd("\n[bench] ", 2);
}

void	print_bench(t_opts *opts)
{
	print_disorder(opts->disorder);
	print_strategy(opts);
	print_total();
	print_count("sa", SA);
	print_count("sb", SB);
	print_count("ss", SS);
	print_count("pa", PA);
	print_count("pb", PB);
	ft_putstr_fd("\n[bench] ", 2);
	print_count("ra", RA);
	print_count("rb", RB);
	print_count("rr", RR);
	print_count("rra", RRA);
	print_count("rrb", RRB);
	print_count("rrr", RRR);
	ft_putstr_fd("\n", 2);
}
