/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_pa.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zasoulai <zasoulai@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/07 17:30:04 by zasoulai          #+#    #+#             */
/*   Updated: 2025/02/25 14:20:01 by zasoulai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_push_pa(t_stack **stack_b, t_stack **stack_a)
{
	t_stack	*node;
	t_stack	*tmp;

	if ((*stack_b)->next == NULL)
	{
		node = *stack_b;
		// tmp = (*stack_b)->next;
		// *stack_b = tmp;
		node->next = *stack_a;
		*stack_a = node;
		*stack_b = NULL;
	}
	else
	{
		node = *stack_b;
		tmp = (*stack_b)->next;
		*stack_b = tmp;
		node->next = *stack_a;
		*stack_a = node;
	}
	write(1, "pa\n", 3);
}
