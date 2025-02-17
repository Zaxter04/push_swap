/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_helper.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zasoulai <zasoulai@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/03 11:21:07 by zasoulai          #+#    #+#             */
/*   Updated: 2025/02/17 19:56:42 by zasoulai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_sort_three(t_stack **stack)
{
	t_stack	*node;
	t_stack	*tmp;

	node = (*stack)->next;
	tmp = node->next;
	if ((*stack)->value > node->value)
		ft_swap_sa(stack);
	node = (*stack)->next;
	tmp = node->next;
	if (node->value > tmp->value)
		ft_rra(stack);
	node = (*stack)->next;
	tmp = node->next;
	if ((*stack)->value > node->value)
		ft_swap_sa(stack);
}


void	ft_sort_thre(t_stack **stack)
{
	t_stack	*node;
	t_stack	*tmp;

	node = (*stack)->next;
	tmp = node->next;
	if ((*stack)->value < node->value)
		ft_swap_sb(stack);
	node = (*stack)->next;
	tmp = node->next;
	if (node->value < tmp->value)
		ft_rrb(stack);
	node = (*stack)->next;
	tmp = node->next;
	if ((*stack)->value < node->value)
		ft_swap_sb(stack);
}

t_stack	*ft_last(t_stack *stack)
{
	t_stack	*node;

	node = stack;
	while (1)
	{
		if (node->next == NULL)
			break ;
		node = node->next;
	}
	return (node);
}

t_stack	*ft_max(t_stack *stack)
{
	t_stack	*max;

	max = stack;
	while (stack->next != NULL)
	{
		stack = stack->next;
		if (max->value < stack->value)
			max = stack;
	}
	return (max);
}


// void	ft_ranck(t_stack **stack_a)
// {
// 	t_stack	*node;
// 	t_stack	*tmp;
// 	int n;

// 	n = 0;
// 	node = (*stack_a);
// 	while(node)
// 	{
// 		tmp = (*stack_a);
// 		n = 1;
// 		while (tmp)
// 		{
// 			if (node->value > tmp->value)
// 				n++;
// 			tmp = tmp->next;
// 		}
// 		node->rank = n;
// 		node = node->next;
// 	}
// 	ft_algo(stack_a);
// }
