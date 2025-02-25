/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_helper.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zasoulai <zasoulai@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/03 11:21:07 by zasoulai          #+#    #+#             */
/*   Updated: 2025/02/25 15:36:45 by zasoulai         ###   ########.fr       */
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
	if (1 == ft_lenn(max))
		return max;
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
	int n;

	n = 0;
	node = (*stack_a);
	while(node)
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

void ft_min(t_stack **stack_a)
{
	t_stack	*min;
	t_stack *node;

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
	max = tmp;//////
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

int	ft_index(t_stack	**stack)
{
	int	i;

	i = 1;
	while (*stack)
	{
		if (*stack == NULL)
			break ;
		(*stack)->index = i;
		*stack = (*stack)->next;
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

t_stack	*ft_my_targit(t_stack **stack_a, t_stack **stack_b)
{
	t_stack *node;
	t_stack *allo;
	t_stack	*tmp;
	t_stack	*top;
	int min_cost = 2147483647;

	ft_cost(stack_a);
	ft_cost(stack_b);
	node = *stack_b;
	tmp = *stack_a;
	top = *stack_b;
	allo = *stack_a;
	while (1)
	{
		if (node == NULL)
			break ;
		allo = ft_trgit(stack_a, node);
		if (allo == NULL)
			break ;
		if (allo->cost + node->cost < min_cost)
		{
			top = node;
			tmp = allo;
			min_cost = tmp->cost + top->cost;
		}
		node = node->next;
	}
	ft_move_to_top_b(stack_b, top);
	printf("%ld \n",top->value);
	printf("%ld \n",tmp->value);
	read(0,&min_cost,1);
	ft_move_to_top(stack_a, tmp);
	return (tmp);
}
