/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kothman <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 14:18:15 by kothman           #+#    #+#             */
/*   Updated: 2026/12/14 14:18:25 by kothman          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static t_node	*new_node(int value)
{
	t_node	*node;

	node = malloc(sizeof(t_node));
	if (!node)
		return (NULL);
	node->value = value;
	node->index = -1;
	node->next = NULL;
	return (node);
}

static void	add_back(t_node **stack, t_node *node)
{
	t_node	*last;

	if (!*stack)
	{
		*stack = node;
		return ;
	}
	last = *stack;
	while (last->next)
		last = last->next;
	last->next = node;
}

void	free_stack(t_node **stack)
{
	t_node	*tmp;

	while (*stack)
	{
		tmp = (*stack)->next;
		free(*stack);
		*stack = tmp;
	}
}

t_node	*build_stack(char **args)
{
	t_node	*stack;
	t_node	*node;
	int		i;

	stack = NULL;
	i = 0;
	while (args[i])
	{
		node = new_node((int)ft_atol(args[i]));
		if (!node)
		{
			free_stack(&stack);
			return (NULL);
		}
		add_back(&stack, node);
		i++;
	}
	return (stack);
}

void	assign_index(t_node *stack)
{
	t_node	*current;
	t_node	*other;
	int		count;

	current = stack;
	while (current)
	{
		count = 0;
		other = stack;
		while (other)
		{
			if (other->value < current->value)
				count++;
			other = other->next;
		}
		current->index = count;
		current = current->next;
	}
}
