/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_valide.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zasoulai <zasoulai@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/09 17:40:26 by zasoulai          #+#    #+#             */
/*   Updated: 2025/03/02 07:48:18 by zasoulai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_is_valide(char **av)
{
	int		i;
	int		n;
	char	**str;
	long	data;

	i = 0;
	while (av[i])
	{
		n = 0;
		str = ft_split(av[i], ' ');
		if (str == NULL || str[n] == NULL)
			return (ft_free(str), 0);
		while (str[n])
		{
			data = ft_atoi(str[n]);
			if (data > 2147483647)
				return (ft_free(str), 0);
			n++;
		}
		ft_free(str);
		i++;
	}
	return (1);
}

int	ft_is_sort(t_stack **stack_a)
{
	t_stack	*node;
	t_stack	*tmp;

	node = *stack_a;
	while (node)
	{
		tmp = node->next;
		if (tmp == NULL)
			break ;
		if (tmp->value < node->value)
			return (0);
		node = node->next;
	}
	return (1);
}

void	ft_is_duplicate(t_stack **stack_a)
{
	t_stack	*node;
	t_stack	*tmp;

	node = *stack_a;
	while (node)
	{
		tmp = node->next;
		while (tmp != NULL)
		{
			if (tmp->value == node->value)
			{
				write(2, "Error\n", 6);
				return ;
			}
			tmp = tmp->next;
		}
		node = node->next;
	}
	if (ft_is_sort(stack_a))
		return ;
	ft_algo(stack_a);
}
