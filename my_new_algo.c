/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   my_new_algo.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zasoulai <zasoulai@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/18 17:54:17 by zasoulai          #+#    #+#             */
/*   Updated: 2025/02/25 18:01:28 by zasoulai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_before_or_after(t_stack **stack_a, t_stack *max)
{
	t_stack	*node;
	int		n;
	int		i;

	node = *stack_a;
	n = ft_lenn(node) / 2;
	i = 0;
	while (i <= n)
	{
		if (node == max)
			return (1);
		node = node->next;
		i++;
	}
	return (0);
}

void	ft_move_to_top(t_stack **stack_a, t_stack *gol)
{
	while (1)
	{
		if (*stack_a == gol)
			break ;
		if (ft_before_or_after(stack_a, gol))
			ft_ra(stack_a);
		else
			ft_rra(stack_a);
	}
}

void	ft_move_to_top_b(t_stack **stack_b, t_stack *gol)
{
	while (1)
	{
		if (*stack_b == gol)
			break ;
		if (ft_before_or_after(stack_b, gol))
			ft_rb(stack_b);
		else
			ft_rrb(stack_b);
	}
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
		if (*stack_b == NULL)
			break ;
		ft_my_targit(stack_a, stack_b);
		ft_push_pa(stack_b, stack_a);
	}
}

void	ft_algo(t_stack **stack_a)
{
	t_stack	*stack_b;

	stack_b = NULL;
	while (ft_lenn(*stack_a) >= 3)
	{
		if (ft_lenn(*stack_a) == 3)
		{
			ft_sort_three(stack_a);
			break ;
		}
		ft_ranck(stack_a);
		if ((*stack_a)->rank > ft_lenn(*stack_a) / 2)
			ft_push_pb(stack_a, &stack_b);
		else
			ft_ra(stack_a);
	}
	ft_come_back(stack_a, &stack_b);
	ft_min(stack_a);
	// ft_print(*stack_a);
}

