/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rrr_bonus.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zasoulai <zasoulai@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/11 09:56:20 by zasoulai          #+#    #+#             */
/*   Updated: 2025/03/01 11:06:39 by zasoulai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

static void	ft_in_beginning(t_stack **stack)
{
	t_stack	*node;
	t_stack	*tmp;
	t_stack	*first_node;

	if (ft_lenn(*stack) == 1)
		return ;
	node = *stack;
	tmp = *stack;
	while (1)
	{
		if (node)
		{
			first_node = node->next;
			if (first_node->next == NULL)
			{
				tmp = first_node;
				node->next = NULL;
				break ;
			}
		}
		node = node->next;
	}
	tmp->next = *stack;
	*stack = tmp;
}

void	ft_rrr(t_stack **stack_a, t_stack **stack_b)
{
	if (!*stack_a && !*stack_b)
		return ;
	if (!*stack_a)
	{
		ft_in_beginning(stack_b);
		return ;
	}
	if (!*stack_b)
	{
		ft_in_beginning(stack_a);
		return ;
	}
	ft_in_beginning(stack_a);
	ft_in_beginning(stack_b);
}

void	ft_rra(t_stack **stack_a)
{
	ft_in_beginning(stack_a);
}

void	ft_rrb(t_stack **stack_b)
{
	ft_in_beginning(stack_b);
}
