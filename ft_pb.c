/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_pb.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zasoulai <zasoulai@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/07 17:47:27 by zasoulai          #+#    #+#             */
/*   Updated: 2025/02/23 13:33:32 by zasoulai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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
