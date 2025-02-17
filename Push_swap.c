/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zasoulai <zasoulai@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/01 11:07:23 by zasoulai          #+#    #+#             */
/*   Updated: 2025/02/17 19:56:49 by zasoulai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void ft_push_swap(char **allo, int n)
{
	long	data;
	char	**str;
	int		i;
	int		j;
	t_stack	*stack_a;
	t_stack	*node;

	stack_a = NULL;
	j = 0;
	while(allo[j] && j < n)
	{
		str = ft_split(allo[j], ' ');
		i = 0;
		while (str[i])
		{
			data = ft_atoi(str[i]);
			if (data < -2147483648 || data > 2147483647)
				return ;
			node = ft_add_new(data);
			ft_add_node(&stack_a, node);
			i++;
		}
		// ft_free_split(str, i);
		j++;
	}
	// ft_ranck(stack_a);
	ft_algo(&stack_a);
}
void	ft_free_stack(t_stack *stack)
{
	t_stack	*tmp;

	while (stack)
	{
		tmp = stack;
		stack = stack->next;
		free(tmp);
	}
	// free(stack);
}
int main(int ac, char **av)
{
	if (ac > 1)
	{
		if (ft_is_valide(av + 1))
			ft_push_swap(av + 1, ac);
		else
			write(1, "ERORRO\n", 7);
	}
	else
		write(1,"\n",1);

	return (0);
}
