/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   selction_sort.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdallmo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 15:59:26 by abdallmo          #+#    #+#             */
/*   Updated: 2026/12/14 11:08:34 by abdallmo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"
/*
void free_stack(t_stack **st)
{
	t_stack *temp;
	while (*st)
	{
		temp = *st;
		*st = (*st)->next;
		free(temp);
	}
}
*/
int	check_sort(t_stack **a_stack)
{
	t_stack	*temp_1;
	t_stack	*temp_2;

	temp_1 = *a_stack;
	while (temp_1->next != NULL)
	{
		temp_2 = temp_1->next;
		if (temp_2->value < temp_1->value)
			return (0);
		temp_1 = temp_1->next;
	}
	return (1);
}

void	two_num_in_stack(t_stack **a_stack)
{
	t_stack	*temp;

	temp = (*a_stack)->next;
	sa(a_stack);
}

int	min_stack(t_stack **st)
{
	int		min;
	t_stack	*temp;

	temp = *st;
	min = ((temp)->value);
	while ((temp)->next != NULL)
	{
		temp = (temp)->next;
		if (min > ((temp)->value))
			min = ((temp)->value);
	}
	return (min);
}

void	selction_sort(t_stack **a_stack, t_stack **b_stack)
{
	int				min;
	unsigned int	i;
	unsigned int	size;

	i = 0;
	size = ft_lstsize(*a_stack);
	if (!*a_stack || (*a_stack)->next == NULL)
		return ;
	if (check_sort(a_stack))
		return ;
	if ((*a_stack)->next->next == NULL)
	{
		two_num_in_stack(a_stack);
		return ;
	}
	while (i < size)
	{
		min = min_stack(a_stack);
		while (min != (*a_stack)->value)
			rra(a_stack);
		pb(a_stack, b_stack);
		i++;
	}
	while (*b_stack)
		pa(a_stack, b_stack);
}

int main(void)
{
	t_stack *head = NULL;
	t_stack *head2 = NULL;

	ft_lstadd_front(&head,ft_lstnew(10));
	ft_lstadd_front(&head,ft_lstnew(20));
	ft_lstadd_front(&head,ft_lstnew(30));
	ft_lstadd_front(&head,ft_lstnew(40));
	ft_lstadd_front(&head,ft_lstnew(50));
	selction_sort(&head, &head2);
	

}

