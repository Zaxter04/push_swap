/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_helper_2.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zasoulai <zasoulai@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/27 11:06:56 by zasoulai          #+#    #+#             */
/*   Updated: 2025/02/27 14:13:20 by zasoulai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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

t_stack	*ft_trgit(t_stack **stack, t_stack *stack_b)
{
	t_stack	*tmp;
	t_stack *gol;
	t_stack *max;
	t_stack	*node;

	if (stack_b == NULL)
		return NULL;
	tmp = *stack;
	node = *stack;
	max = tmp;
	max = ft_max(*stack);
	gol = max;
	while (1)
	{
		if (node == NULL)
			break ;
		if (node->value > stack_b->value && node->value < max->value)
		{
			max = node;
			gol = node;
		}
		node = node->next;
	}
	return (gol);
}

int	ft_index(t_stack	**stack_a)
{
	t_stack *stack;
	int	i;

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
	int		n;

	n = 0;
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

void	ft_my_targit(t_stack **stack_a, t_stack **stack_b)
{
	t_stack *node;
	t_stack *allo;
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
		allo = ft_trgit(stack_a, node);
		if (allo->cost + node->cost < min_cost)
		{
			top = node;
			tmp = allo;
			min_cost = tmp->cost + top->cost;
		}
		node = node->next;
	}
	ft_move_to_top_b(stack_b, top);
	ft_move_to_top(stack_a, tmp);
}

