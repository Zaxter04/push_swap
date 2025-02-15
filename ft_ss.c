/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ss.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zasoulai <zasoulai@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/07 14:50:28 by zasoulai          #+#    #+#             */
/*   Updated: 2025/02/14 11:39:24 by zasoulai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_swap_ss(t_stack **stack_a, t_stack **stack_b)
{
	t_stack *tmp;
	t_stack *node;
	t_stack	*tm;
	t_stack *nod;

	node = (*stack_a);
	tmp = (*stack_a)->next;
	node->next = tmp->next;
	tmp->next = node;
	(*stack_a) = tmp;
	nod = *stack_b;
	tm = (*stack_b)->next;
	nod->next = tm->next;
	tm->next = nod;
	*stack_b = tm;
	write(1, "ss\n", 3);
}
