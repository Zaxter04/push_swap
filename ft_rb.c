/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rb.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zasoulai <zasoulai@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/07 18:06:29 by zasoulai          #+#    #+#             */
/*   Updated: 2025/02/14 17:06:13 by zasoulai         ###   ########.fr       */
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
	
// 	ft_rb(&stack);
	
// 	ft_print(stack);	
// 	return 0;
// }

