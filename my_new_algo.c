/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   my_new_algo.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zasoulai <zasoulai@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/18 17:54:17 by zasoulai          #+#    #+#             */
/*   Updated: 2025/02/22 17:17:47 by zasoulai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_is_ready(t_stack **stack_a)
{
	t_stack	*node;
	t_stack	*tmp;
	int		j;
	
	node = (*stack_a)->next;
	tmp = ft_last(*stack_a);
	
	while (1)
	{
		j = ft_lenn(*stack_a);
		ft_ranck(stack_a);
		if ((*stack_a)->rank > j / 2)
			break ;
		else
			ft_ra(stack_a);
	}
	return (1);
}

int	ft_before_or_after(t_stack **stack_a, t_stack *max)
{
	t_stack	*node;
	int		n;
	int		i;

	node = *stack_a;
	n = ft_lenn(node) / 2;
	i = 0;
	while (i < n)
	{
		if (node == max)
			return (1);
		node = node->next;
		i++;
	}
	return (0);
}


void	ft_come_back(t_stack **stack_a, t_stack **stack_b)
{
	t_stack	*node;
	t_stack	*tmp;
	t_stack	*gol;

	if (*stack_b == NULL)
		return ;
	while (1)
	{
		// node = ft_max(*stack_b);
		node = *stack_b;
		gol = ft_trgit(stack_a ,node);
		if ((*stack_b)->next == NULL)
		{
			if (gol->value == (*stack_a)->value)
			{
				ft_push_pa(stack_b,stack_a);
				break ;
			}
		}
        if (gol->value == (*stack_a)->value && node->value == (*stack_b)->value)
			ft_push_pa(stack_b,stack_a);
		if (ft_before_or_after(stack_a, gol) && ft_before_or_after(stack_b, node))
			ft_rr(stack_a, stack_b);
		// else
		if (!ft_before_or_after(stack_a, gol) && !ft_before_or_after(stack_b, node))
		{
			ft_rrr(stack_a, stack_b);
			// break;
		}
		if (node == *stack_b && gol != *stack_a)
		{
			if (ft_before_or_after(stack_a, gol))
				ft_ra(stack_a);
			else
				ft_rra(stack_a);
		}
		if (gol == *stack_a && node != *stack_b)
		{
			if (ft_before_or_after(stack_b, node))
				ft_rb(stack_b);
			else
				ft_rrb(stack_b);
		}
		// else
		// 	break ;
		// 	ft_rrr(stack_a, stack_b);
		// if (ft_before_or_after(stack_a, gol))
		// 		ft_ra(stack_a);
		// else
		// 	ft_rra(stack_a);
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
		// else if (ft_is_ready(stack_a))
		ft_ranck(stack_a);
		if ((*stack_a)->rank > ft_lenn(*stack_a) / 2)
			ft_push_pb(stack_a, &stack_b);
		else
			ft_ra(stack_a);
	}
	ft_come_back(stack_a, &stack_b);
	ft_min(stack_a);
	// if (3 > ft_lenn(stack_b))
	// 	ft_finish(stack_a, &stack_b);
	ft_ranck(stack_a);
	ft_print(*stack_a);
}

void	ft_finish(t_stack **stack_a, t_stack **stack_b)
{
	t_stack	*tmp;

	if (*stack_b == NULL)
		return ;
	while (1)
	{
		if ((*stack_b)->next == NULL)
		{
			ft_push_pa(stack_b, stack_a);
			tmp = (*stack_a)->next;
			if ((*stack_a)->value > tmp->value)
				ft_swap_sa(stack_a);
			break ;
		}
		tmp = (*stack_b)->next;
		if ((*stack_b)->value < tmp->value)
			ft_swap_sb(stack_b);
		ft_push_pa(stack_b, stack_a);
		tmp = (*stack_a)->next;
		if ((*stack_a)->value > tmp->value)
			ft_swap_sa(stack_a);
	}
	// ft_free_stack(*stack_a);
}

