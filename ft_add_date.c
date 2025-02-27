/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_add_date.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zasoulai <zasoulai@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/03 11:12:59 by zasoulai          #+#    #+#             */
/*   Updated: 2025/02/27 11:39:17 by zasoulai         ###   ########.fr       */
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

void	ft_free_stack(t_stack *stack)
{
	t_stack	*tmp;

	while (stack)
	{
		tmp = stack;
		stack = stack->next;
		free(tmp);
	}
}

void ft_print(t_stack *stack)
{
	ft_ranck(&stack);
	while (1)
	{
		if (stack->next == NULL)
			break ;
		printf("allo rank = {%d}",stack->rank);
		printf("allo num :%li\n",stack->value);
		stack = stack->next;
	}
	printf("allo rank = {%d}",stack->rank);
	printf("allo num :%li\n",stack->value);
}
