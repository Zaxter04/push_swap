/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ss_bonus.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zasoulai <zasoulai@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/07 14:50:28 by zasoulai          #+#    #+#             */
/*   Updated: 2025/02/28 14:55:40 by zasoulai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

static void	ft_swap(t_stack **stack)
{
	t_stack *tmp;
	t_stack *node;

	node = (*stack);
	tmp = (*stack)->next;
	node->next = tmp->next;
	tmp->next = node;
	(*stack) = tmp;
}

void	ft_swap_sa(t_stack **stack_a)
{
	ft_swap(stack_a);
	write(1, "sa\n", 3);
}

void	ft_swap_sb(t_stack **stack_b)
{
	ft_swap(stack_b);
	write(1,"sb\n", 3);
}

void	ft_swap_ss(t_stack **stack_a, t_stack **stack_b)
{
	ft_swap(stack_a);
	ft_swap(stack_b);
	write(1, "ss\n", 3);
}
