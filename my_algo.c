// /* ************************************************************************** */
// /*                                                                            */
// /*                                                        :::      ::::::::   */
// /*   my_algo.c                                          :+:      :+:    :+:   */
// /*                                                    +:+ +:+         +:+     */
// /*   By: zasoulai <zasoulai@student.42.fr>          +#+  +:+       +#+        */
// /*                                                +#+#+#+#+#+   +#+           */
// /*   Created: 2025/02/07 14:53:59 by zasoulai          #+#    #+#             */
// /*   Updated: 2025/02/18 17:54:05 by zasoulai         ###   ########.fr       */
// /*                                                                            */
// /* ************************************************************************** */

// #include "push_swap.h"

// int	ft_is_ready(t_stack **stack_a)
// {
// 	t_stack	*node;
// 	t_stack	*tmp;
// 	int		j;
	
// 	node = (*stack_a)->next;
// 	tmp = ft_last(*stack_a);
// 	// j = ft_lenn(*stack_a);
	
// 	while (1)
// 	{
// 		j = ft_lenn(*stack_a);
// 		// ft_ranck(stack_a);
// 		if ((*stack_a)->rank > j / 2)
// 			break ;
// 		// if ((*stack_a)->next == NULL)
// 		// 	break ;
// 		// node = (*stack_a)->next;
// 		// tmp = ft_last(*stack_a);
// 		// if ((*stack_a)->value > node->value)
// 		// 	ft_swap_sa(stack_a);
// 		// if ((*stack_a)->value > tmp->value)
// 		// 	ft_rra(stack_a);
// 		else
// 			ft_ra(stack_a);
// 	}
// 	return (1);
// }


// // int	ft_before_or_after(t_stack **stack_b, t_stack *max)
// // {
// // 	t_stack	*node;
// // 	int		n;
// // 	int		i;

// // 	node = *stack_b;
// // 	n = ft_lenn(node) / 2;
// // 	i = 0;
// // 	while (i < n)
// // 	{
// // 		if (node == max)
// // 			return (1);
// // 		node = node->next;
// // 		i++;
// // 	}
// // 	return (0);
// // }

// // void	ft_come_back(t_stack **stack_a, t_stack **stack_b)
// // {
// // 	t_stack	*node;
// // 	t_stack	*tmp;
// // 	t_stack	*max;

// // 	if (*stack_b == NULL)
// // 		return ;
// // 	node = (*stack_b);
// // 	max = ft_max(node);
// // 	ft_push_pb(stack_a, stack_b);
// // 	while (2 < ft_lenn(*stack_b))
// // 	{
// // 		if (*stack_b == max)
// // 		{
// // 			ft_push_pa(stack_b, stack_a);
// // 			// tmp = (*stack_a)->next;
// // 			// if ((*stack_a)->value > tmp->value)
// // 			// 	ft_swap_sa(stack_a);
// // 			node = (*stack_b);
// // 			max = ft_max(node);
// // 		}
// // 		if (ft_before_or_after(stack_b, max))
// // 			ft_rb(stack_b);
// // 		else203

// // 			ft_rrb(stack_b);
// // 	}
// // }


// void	ft_come_back(t_stack **stack_a, t_stack **stack_b)
// {
// 	t_stack	*node;
// 	t_stack	*tmp;
// 	t_stack	*max;

// 	if (*stack_b == NULL)
// 		return ;
// 	while (2 < ft_lenn(*stack_b))
// 	{
// 		node = (*stack_b);
// 		tmp = (*stack_a);
// 		max = ft_max(tmp);
// 		if (node->value < tmp->value)
// 			ft_push_pa(stack_b,stack_a);
// 		else
// 			ft_ra(stack_a);
// 	}
// }


// void	ft_algo(t_stack **stack_a)
// {
// 	t_stack	*stack_b;
// 	t_stack	*tmp;

// 	stack_b = NULL;
// 	tmp = NULL;
// 	while (1)
// 	{
// 		if (ft_lenn(*stack_a) == 3)
// 		{
// 			ft_sort_three(stack_a);
// 			break ;
// 		}
// 		else if (ft_is_ready(stack_a))
// 			ft_push_pb(stack_a, &stack_b);
// 	}
// 	ft_come_back(stack_a, &stack_b);
// 	if (3 > ft_lenn(stack_b))
// 		ft_finish(stack_a, &stack_b);
// 	ft_print(*stack_a);
// }

// void	ft_finish(t_stack **stack_a, t_stack **stack_b)
// {
// 	t_stack	*tmp;

// 	if (*stack_b == NULL)
// 		return ;
// 	while (1)
// 	{
// 		if ((*stack_b)->next == NULL)
// 		{
// 			ft_push_pa(stack_b, stack_a);
// 			tmp = (*stack_a)->next;
// 			if ((*stack_a)->value > tmp->value)
// 				ft_swap_sa(stack_a);
// 			break ;
// 		}
// 		tmp = (*stack_b)->next;
// 		if ((*stack_b)->value < tmp->value)
// 			ft_swap_sb(stack_b);
// 		ft_push_pa(stack_b, stack_a);
// 		tmp = (*stack_a)->next;
// 		if ((*stack_a)->value > tmp->value)
// 			ft_swap_sa(stack_a);
// 	}
// 	// ft_free_stack(*stack_a);
// }
