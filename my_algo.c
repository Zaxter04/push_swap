/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   my_algo.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zasoulai <zasoulai@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/07 14:53:59 by zasoulai          #+#    #+#             */
/*   Updated: 2025/02/15 20:01:29 by zasoulai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_is_ready(t_stack **stack_a)
{
	t_stack	*node;
	t_stack	*tmp;
	
	node = (*stack_a)->next;
	tmp = ft_last(*stack_a);
	while (1)
	{
		if ((*stack_a)->next == NULL)
			break ;
		node = (*stack_a)->next;
		tmp = ft_last(*stack_a);
		if ((*stack_a)->value > node->value)
			ft_swap_sa(stack_a);
		if ((*stack_a)->value > tmp->value)
			ft_rra(stack_a);
		else
			break ;
	}
	return (1);
}

int	ft_ready(t_stack **stack_b)
{
	t_stack	*node;
	t_stack	*tmp;
	
	node = (*stack_b)->next;
	tmp = ft_last(*stack_b);
	while (1)
	{
		if ((*stack_b)->next == NULL)
			break ;
		node = (*stack_b)->next;
		tmp = ft_last(*stack_b);
		if ((*stack_b)->value < node->value)
			ft_swap_sb(stack_b);
		if ((*stack_b)->value < tmp->value)
			ft_rrb(stack_b);
		else
			break ;
	}
	return (1);
}

void	ft_come_back(t_stack **stack_a, t_stack **stack_b)
{
	t_stack	*node;
	t_stack	*tmp;
	t_stack	*max;

	node = (*stack_b);
	max = ft_max(node);
	while (3 != ft_lenn(*stack_b))
	{
		if (*stack_b == max)
		{
			ft_push_pa(stack_b, stack_a);
			tmp = (*stack_a)->next;
			if ((*stack_a)->value > tmp->value)
				ft_swap_sa(stack_a);
			node = (*stack_b);
			max = ft_max(node);
		}
		else
			ft_rb(stack_b);
	}
}


void	ft_algo(t_stack **stack_a)
{
	t_stack	*stack_b;

	stack_b = NULL;
	while (1)
	{
		if (ft_lenn(*stack_a) == 3)
		{
			ft_sort_three(stack_a);
			break ;
		}
		else if (ft_is_ready(stack_a))
			ft_push_pb(stack_a, &stack_b);
	}
	ft_come_back(stack_a, &stack_b);
	while (stack_b != NULL)
	{
		if (ft_lenn(stack_b) == 3)
			ft_sort_thre(&stack_b);
		ft_push_pa(&stack_b, stack_a);
		if (stack_b == NULL)
			break ;
	}
	
	// ft_print(*stack_a);
}
