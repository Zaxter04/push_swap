/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_valide.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zasoulai <zasoulai@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/09 17:40:26 by zasoulai          #+#    #+#             */
/*   Updated: 2025/02/27 15:06:26 by zasoulai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_is_valide(char **av)
{
	int		i;
	int		n;
	char	**allo;
	long	data;

	i = 0;
	while(av[i])
	{
		allo = ft_split(av[i], ' ');
		if (allo[0] == NULL)
			return 0;
		n = 0;
		while(allo[n])
		{
			data = ft_atoi(allo[n]);
			if (data < -2147483648 || data > 2147483647)
				return 0;
			n++;
		}
		i++;
	}
	return (1);
}


int	ft_sort(t_stack **stack_a)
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
	t_stack *node;
	t_stack *tmp;

	node = *stack_a;
	while (node->next != NULL)
	{
		tmp = node->next;
		while (tmp != NULL)
		{
			if (tmp->value == node->value)
			{
				write(2, "Error\n", 7);
				return ;
			}
			tmp = tmp->next;
		}
		node = node->next;
	}
	if (ft_sort(stack_a))
		return ;
	ft_algo(stack_a);
}

size_t	ft_strlen(const char *str)
{
	size_t	i;

	i = 0;
	while (str[i])
	{
		i++;
	}
	return (i);
}

size_t	ft_strlcpy(char *dest, const char *src, size_t size)
{
	size_t	i;
	size_t	len;

	len = ft_strlen(src);
	if (size == 0)
		return (len);
	i = 0;
	if (len > 0)
	{
		while (src[i] && i < size - 1)
		{
			dest[i] = src[i];
			i++;
		}
	}
	dest[i] = '\0';
	return (len);
}
