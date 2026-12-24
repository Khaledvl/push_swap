/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kothman <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 22:55:19 by kothman           #+#    #+#             */
/*   Updated: 2026/12/23 22:55:32 by kothman          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	free_args(char **args, int argc)
{
	if (argc == 2)
		free_split(args);
}

int	main(int argc, char **argv)
{
	char	**args;
	t_node	*a;
	t_node	*b;

	if (argc < 2)
		return (0);
	if (argc == 2)
		args = ft_split(argv[1], ' ');
	else
		args = argv + 1;
	if (!args || !args[0] || !check_args(args))
	{
		free_args(args, argc);
		error_exit();
	}
	a = build_stack(args);
	free_args(args, argc);
	if (!a)
		error_exit();
	assign_index(a);
	b = NULL;
	if (!is_sorted(a))
		radix_sort(&a, &b, stack_size(a));
	free_stack(&a);
	return (0);
}
