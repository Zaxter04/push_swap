/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ra.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zasoulai <zasoulai@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/07 17:49:29 by zasoulai          #+#    #+#             */
/*   Updated: 2025/02/23 13:32:34 by zasoulai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_ra(t_stack **stack_a)
{
	t_stack	*node;
	t_stack	*tmp;

	node = *stack_a;
	tmp = (*stack_a)->next;
	node->next = NULL;
	ft_add_node(&tmp, node);
	*stack_a = tmp;
	write(1, "ra\n", 3);
}

