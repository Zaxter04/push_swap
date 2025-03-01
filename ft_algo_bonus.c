/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_algo_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zasoulai <zasoulai@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/18 17:54:17 by zasoulai          #+#    #+#             */
/*   Updated: 2025/03/01 13:59:29 by zasoulai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

int	ft_strncmp(char *s1, char *s2, int n)
{
	int	i;

	i = 0;
	while ((s1[i] || s2[i]) && n > i)
	{
		if ((unsigned char)s1[i] != (unsigned char)s2[i])
			return ((unsigned char)s1[i] - (unsigned char)s2[i]);
		i++;
	}
	return (0);
}

void	check_line(char *line, t_stack **stack_a, t_stack **stack_b)
{
	if (!ft_strncmp(line, "sa", 2))
		ft_swap_sa(stack_a);
	else if (!ft_strncmp(line, "ab", 2))
		ft_swap_sb(stack_b);
	else if (!ft_strncmp(line, "ss", 2))
		ft_swap_ss(stack_a, stack_b);
	else if (!ft_strncmp(line, "pa", 2))
		ft_push_pa(stack_b, stack_a);
	else if (!ft_strncmp(line, "pb", 2))
		ft_push_pb(stack_a, stack_b);
	else if (!ft_strncmp(line, "ra", 2))
		ft_ra(stack_a);
	else if (!ft_strncmp(line, "rb", 2))
		ft_rb(stack_b);
	else if (!ft_strncmp(line, "rr", 2))
		ft_rr(stack_a, stack_b);
	else if (!ft_strncmp(line, "rra", 3))
		ft_rra(stack_a);
	else if (!ft_strncmp(line, "rrb", 3))
		ft_rrb(stack_b);
	else if (!ft_strncmp(line, "rrr", 3))
		ft_rrr(stack_a, stack_b);
}

void	ft_checker(t_stack **stack_a)
{
	char	*line;
	t_stack	*stack_b;

	stack_b = NULL;
	line = get_next_line(0);
	while (line != NULL)
	{
		check_line(line, stack_a, &stack_b);
		free(line);
		line = get_next_line(0);
	}
	if (ft_lenn(stack_b) != 0)
		ft_free_stack(stack_b);
	if (ft_is_sort(stack_a) && stack_b == NULL)
		write(1, "OK\n", 3);
	else
		write(1, "KO\n", 3);
}
