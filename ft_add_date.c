/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_add_date.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zasoulai <zasoulai@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/03 11:12:59 by zasoulai          #+#    #+#             */
/*   Updated: 2025/02/27 15:35:41 by zasoulai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*ft_add_new(long data)
{
	t_stack *new_node;

	new_node = malloc(sizeof(t_stack));
	if (new_node == NULL)
		return (NULL);
	new_node->value = data;
	new_node->next = NULL;
	return (new_node);
}

void	ft_add_node(t_stack **stack_a, t_stack *node)
{
	t_stack	*stack;

	stack = *stack_a;
	if (*stack_a == NULL)
	{
		*stack_a = node;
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
