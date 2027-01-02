/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   options.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kothman <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2027/01/02 15:30:26 by kothman           #+#    #+#             */
/*   Updated: 2027/01/02 15:30:48 by kothman          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	set_option(char *arg, t_opts *opts)
{
	if (ft_strncmp(arg, "--bench", 8) == 0)
		opts->bench = 1;
	else if (ft_strncmp(arg, "--simple", 9) == 0)
		opts->strategy = SIMPLE;
	else if (ft_strncmp(arg, "--medium", 9) == 0)
		opts->strategy = MEDIUM;
	else if (ft_strncmp(arg, "--complex", 10) == 0)
		opts->strategy = COMPLEX;
	else if (ft_strncmp(arg, "--adaptive", 11) == 0)
		opts->strategy = ADAPTIVE;
	else
		return (0);
	return (1);
}

void	parse_options(int *argc, char ***argv, t_opts *opts)
{
	opts->strategy = ADAPTIVE;
	opts->used = ADAPTIVE;
	opts->bench = 0;
	opts->disorder = 0;
	while (*argc > 1 && set_option((*argv)[1], opts))
	{
		(*argv)++;
		(*argc)--;
	}
}

void	sort_stack(t_node **a, t_opts *opts)
{
	t_node	*b;

	b = NULL;
	opts->disorder = (int)(disorder(a) * 10000 + 0.5);
	opts->used = opts->strategy;
	if (opts->strategy == ADAPTIVE)
		opts->used = adaptive(a, &b, stack_size(*a));
	else if (!is_sorted(*a))
	{
		if (opts->strategy == SIMPLE)
			selction_sort(a, &b);
		else if (opts->strategy == MEDIUM)
			chunk_sort(a, &b);
		else
			radix_sort(a, &b, stack_size(*a));
	}
	if (opts->bench)
		print_bench(opts);
}
