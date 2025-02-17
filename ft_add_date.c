/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_add_date.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zasoulai <zasoulai@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/03 11:12:59 by zasoulai          #+#    #+#             */
/*   Updated: 2025/02/17 18:03:14 by zasoulai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*ft_add_new(long data)
{
	t_stack *allo;

	allo = malloc(sizeof(t_stack));
	if (allo == NULL)
		return (NULL);
	allo->value = data;
	allo->next = NULL;
	return (allo);
}

void	ft_add_node(t_stack **stacks, t_stack *node)
{
	t_stack	*stack;

	stack = *stacks;
	if (*stacks == NULL)
	{
		*stacks = node;
		return ;
	}
	while(1)
	{
		if (stack->next == NULL)
		{
			stack->next = node;
			node->next = NULL;
			break;
		}
		stack = stack->next;
	}
}

void	ft_in_beginning(t_stack **stack)
{
	t_stack	*node;
	t_stack	*tmp;
	t_stack	*allo;

	node = *stack;
	while (1)
	{
		if (node)
		{
			allo = node->next;
			if (allo->next == NULL)
			{
				tmp = allo;
				node->next = NULL;
				break ;
			}
		}
		node = node->next;
	}
	tmp->next = *stack;
	*stack = tmp;
}

int	ft_lenn(t_stack	*stack)
{
	int	i;

	i = 0;
	while (stack)
	{
		i++;
		if (stack->next == NULL)
			break ;
		stack = stack->next;
	}
	return (i);
}

void ft_print(t_stack *stack)
{
	while (1)
	{
		printf("allo num :%li\n",stack->value);
		printf("allo rank = {%d}\n",stack->rank);
		stack = stack->next;
		if (stack->next == NULL)
			break ;
	}
	printf("allo num :%li\n",stack->value);
	printf("allo rank = {%d}\n",stack->rank);
}
