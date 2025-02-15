/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rr.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zasoulai <zasoulai@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/10 15:12:14 by zasoulai          #+#    #+#             */
/*   Updated: 2025/02/14 17:06:32 by zasoulai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void    ft_rr(t_stack **stack_a, t_stack **stack_b)
{
	t_stack	*node;
	t_stack	*tmp;
	t_stack	*allo;
	t_stack	*hey;

	node = *stack_a;
	tmp = (*stack_a)->next;
	node->next = NULL;
	ft_add_node(&tmp, node);
	*stack_a = tmp;
	hey = (*stack_b)->next;
	allo = *stack_b;
	allo->next = NULL;
	ft_add_node(&hey, allo);
	*stack_b = hey;
	write(1, "rr\n", 3);
}
