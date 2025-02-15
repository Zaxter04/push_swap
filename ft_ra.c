/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ra.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zasoulai <zasoulai@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/07 17:49:29 by zasoulai          #+#    #+#             */
/*   Updated: 2025/02/14 17:05:48 by zasoulai         ###   ########.fr       */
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
	// *stack_a = node;
	// ft_print(*stack_a);
}


// int main()
// {
// 	t_stack *stack;
// 	t_stack *node;
// 	t_stack *allo;
// 	t_stack *tmp;

// 	stack = ft_add_new(1337);
// 	node = ft_add_new(42);
// 	tmp = ft_add_new(2004);
// 	allo = ft_add_new(25);
// 	ft_add_node(stack, node);
// 	ft_add_node(stack, tmp);
// 	ft_add_node(stack, allo);
	
// 	ft_ra(&stack);
	
// 	ft_print(stack);	
// 	return 0;
// }

