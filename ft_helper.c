/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_helper.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zasoulai <zasoulai@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/03 11:21:07 by zasoulai          #+#    #+#             */
/*   Updated: 2025/03/01 11:44:27 by zasoulai         ###   ########.fr       */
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
	if (1 == ft_lenn(max))
		return (max);
	while (stack->next != NULL)
	{
		stack = stack->next;
		if (max->value < stack->value)
			max = stack;
	}
	return (max);
}

void	ft_ranck(t_stack **stack_a)
{
	t_stack	*node;
	t_stack	*tmp;
	int		n;

	n = 0;
	node = (*stack_a);
	while (node)
	{
		tmp = (*stack_a);
		n = 0;
		while (tmp)
		{
			if (node->value < tmp->value)
				n++;
			tmp = tmp->next;
		}
		node->rank = n;
		node = node->next;
	}
}

void	ft_move_min_to_top(t_stack **stack_a)
{
	t_stack	*min;
	t_stack	*node;

	node = *stack_a;
	min = node;
	while (1)
	{
		if (min->value > node->value)
			min = node;
		if (node->next == NULL)
			break ;
		node = node->next;
	}
	while (1)
	{
		if (min->value == (*stack_a)->value)
			break ;
		if (ft_before_or_after(stack_a, min))
			ft_ra(stack_a);
		else
			ft_rra(stack_a);
	}
}
