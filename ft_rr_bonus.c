/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rr_bonus.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zasoulai <zasoulai@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/28 14:54:05 by zasoulai          #+#    #+#             */
/*   Updated: 2025/03/01 11:05:28 by zasoulai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

static void	ft_rotate(t_stack **stack_a)
{

	t_stack	*node;
	t_stack	*tmp;

	tmp = (*stack_a)->next;
	node = *stack_a;
	node->next = NULL;
	ft_add_node(&tmp, node);
	*stack_a = tmp; 
}

void    ft_rr(t_stack **stack_a, t_stack **stack_b)
{
	if(!*stack_a && !*stack_b)
		return ;
	if(!*stack_a)
	{
		ft_rotate(stack_b);
		return ;
	}
	if(!*stack_b)
	{
		ft_rotate(stack_a);
		return;
	}
	ft_rotate(stack_a);
	ft_rotate(stack_b);
}

void	ft_ra(t_stack **stack_a)
{
	ft_rotate(stack_a);
}

void	ft_rb(t_stack **stack_b)
{
	ft_rotate(stack_b);
}