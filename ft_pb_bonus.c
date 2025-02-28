/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_pb_bonus.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zasoulai <zasoulai@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/28 14:53:00 by zasoulai          #+#    #+#             */
/*   Updated: 2025/02/28 14:53:23 by zasoulai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

void	ft_push_pb(t_stack **stack_a, t_stack **stack_b)
{
	t_stack	*node;
	t_stack	*tmp;

	node = *stack_a;
	tmp = (*stack_a)->next;
	*stack_a = tmp;
	node->next = *stack_b;
	*stack_b = node;
	write(1, "pb\n", 3);
}