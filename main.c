/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kothman <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 16:27:01 by kothman           #+#    #+#             */
/*   Updated: 2026/12/14 14:19:37 by kothman          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	free_args(char **args, int argc)
{
	if (argc == 2)
		free_split(args);
}

static void	print_stack(t_node *stack)
{
	while (stack)
	{
		ft_putnbr_fd(stack->value, 1);
		write(1, " ", 1);
		ft_putnbr_fd(stack->index, 1);
		write(1, "\n", 1);
		stack = stack->next;
	}
}

int	main(int argc, char **argv)
{
	char	**args;
	t_node	*a;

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
	if (!is_sorted(a))
		print_stack(a);
	free_stack(&a);
	return (0);
}
