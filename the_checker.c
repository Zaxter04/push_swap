/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   the_checker.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zasoulai <zasoulai@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/27 04:48:44 by zasoulai          #+#    #+#             */
/*   Updated: 2025/03/02 09:02:16 by zasoulai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

int	ft_stack(t_stack **stack_a, char *str)
{
	t_stack	*node;
	long	data;

	node = NULL;
	data = ft_atoi(str);
	if (data > 2147483647)
		return (0);
	node = ft_add_new(data);
	if (node == NULL)
		return (0);
	ft_add_node(stack_a, node);
	return (1);
}

void	ft_push_swap(char **av, int n)
{
	t_stack	*stack_a;
	char	**str;
	int		j;
	int		i;

	stack_a = NULL;
	j = 0;
	while (av[j] && j < n)
	{
		str = ft_split(av[j], ' ');
		if (str == NULL)
			return ;
		i = 0;
		while (str[i])
		{
			if (!ft_stack(&stack_a, str[i]))
				return (ft_free_stack(stack_a));
			i++;
		}
		ft_free(str);
		j++;
	}
	ft_is_duplicate(&stack_a);
	ft_free_stack(stack_a);
}

int	main(int ac, char **av)
{
	if (ac > 1)
	{
		if (ft_is_valid(av + 1))
			ft_push_swap(av + 1, ac);
		else
		{
			write(2, "Error\n", 6);
			return (255);
		}
	}
	return (0);
}
