/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_helper2_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zasoulai <zasoulai@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/27 11:06:56 by zasoulai          #+#    #+#             */
/*   Updated: 2025/02/28 15:13:11 by zasoulai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

t_stack	*ft_target(t_stack **stack, t_stack *stack_b)
{
	t_stack	*tmp;
	t_stack *goal;
	t_stack *max;
	t_stack	*node;

	if (stack_b == NULL)
		return NULL;
	tmp = *stack;
	node = *stack;
	max = tmp;
	max = ft_max(*stack);
	goal = max;
	while (1)
	{
		if (node == NULL)
			break ;
		if (node->value > stack_b->value && node->value < max->value)
		{
			max = node;
			goal = node;
		}
		node = node->next;
	}
	return (goal);
}

int	ft_index(t_stack **stack_a)
{
	t_stack	*stack;
	int		i;

	i = 0;
	stack = *stack_a;
	while (stack)
	{
		if (stack == NULL)
			break ;
		stack->index = i;
		stack = stack->next;
		i++;
	}
	return (i);
}

void	ft_cost(t_stack **stack)
{
	t_stack	*node;

	node = *stack;
	ft_index(&node);
	while (1)
	{
		if (node == NULL)
			break ;
		if (ft_lenn(*stack) / 2 > node->index)
			node->cost = node->index;
		else
			node->cost = ft_lenn(*stack) - node->index;
		node = node->next;
	}
}

void	ft_my_target(t_stack **stack_a, t_stack **stack_b)
{
	t_stack *node;
	t_stack *best_target;
	t_stack	*tmp;
	t_stack	*top;
	int     min_cost ;

	min_cost = 2147483647;
    ft_cost(stack_a);
	ft_cost(stack_b);
	node = *stack_b;
	while (1)
	{
		if (node == NULL)
			break ;
		best_target = ft_target(stack_a, node);
		if (best_target->cost + node->cost < min_cost)
		{
			top = node;
			tmp = best_target;
			min_cost = tmp->cost + top->cost;
		}
		node = node->next;
	}
	ft_move_to_top_b(stack_b, top);
	ft_move_to_top(stack_a, tmp);
}

