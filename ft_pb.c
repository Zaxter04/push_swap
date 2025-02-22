/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_pb.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zasoulai <zasoulai@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/07 17:47:27 by zasoulai          #+#    #+#             */
/*   Updated: 2025/02/21 16:42:51 by zasoulai         ###   ########.fr       */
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

// int main()
// {
// 	t_stack *stack_a;
// 	t_stack	*stack_b;
// 	t_stack *node;
// 	t_stack *allo;
// 	t_stack *tmp;
// 	t_stack *nod;
// 	t_stack *all;
// 	t_stack *tm;

// 	stack_a = ft_add_new(1337);
// 	node = ft_add_new(42);
// 	tmp = ft_add_new(2004);
// 	allo = ft_add_new(25);
// 	ft_add_node(stack_a, node);
// 	ft_add_node(stack_a, tmp);
// 	ft_add_node(stack_a, allo);
	
// 	stack_b = ft_add_new(13);
// 	nod = ft_add_new(37);
// 	tm = ft_add_new(24);
// 	all = ft_add_new(255);
// 	ft_add_node(stack_b, nod);
// 	ft_add_node(stack_b, tm);
// 	ft_add_node(stack_b, all);	

	
// 	ft_push_pb(&stack_a, &stack_b);
	
// 	ft_print(stack_b);
// 	printf("hhhhhhhhhhhhhhhhhhhhhhhh\n");
// 	// ft_print(stack_a);
// 	return 0;
// }
