/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rb.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zasoulai <zasoulai@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/07 18:06:29 by zasoulai          #+#    #+#             */
/*   Updated: 2025/02/23 13:32:42 by zasoulai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_rb(t_stack **stack_b)
{
	t_stack	*node;
	t_stack	*tmp;

	tmp = (*stack_b)->next;
	node = *stack_b;
	node->next = NULL;
	ft_add_node(&tmp, node);
	*stack_b = tmp;
	write(1, "rb\n", 3);
}
