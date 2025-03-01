/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_pa_bonus.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zasoulai <zasoulai@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/28 14:52:11 by zasoulai          #+#    #+#             */
/*   Updated: 2025/03/01 13:43:33 by zasoulai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

void	ft_push_pa(t_stack **stack_b, t_stack **stack_a)
{
	t_stack	*node;
	t_stack	*tmp;

	if (!*stack_b)
		return ;
	if ((*stack_b)->next == NULL)
	{
		node = *stack_b;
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
}
