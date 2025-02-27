// /* ************************************************************************** */
// /*                                                                            */
// /*                                                        :::      ::::::::   */
// /*   the_checker.c                                      :+:      :+:    :+:   */
// /*                                                    +:+ +:+         +:+     */
// /*   By: zasoulai <zasoulai@student.42.fr>          +#+  +:+       +#+        */
// /*                                                +#+#+#+#+#+   +#+           */
// /*   Created: 2025/02/27 04:48:44 by zasoulai          #+#    #+#             */
// /*   Updated: 2025/02/27 14:53:41 by zasoulai         ###   ########.fr       */
// /*                                                                            */
// /* ************************************************************************** */

// #include "push_swap.h"

// void  the_checker(t_stack **stack_a)
// {
//     t_stack *stack_b;

//     stack_b = NULL;
    
// }

// void	ft_is_duplicate(t_stack **stack_a)
// {
// 	t_stack *node;
// 	t_stack *tmp;

// 	node = *stack_a;
// 	while (node->next != NULL)
// 	{
// 		tmp = node->next;
// 		while (tmp != NULL)
// 		{
// 			if (tmp->value == node->value)
// 			{
// 				write(2, "Error\n", 7);
// 				return ;
// 			}
// 			tmp = tmp->next;
// 		}
// 		node = node->next;
// 	}
// 	the_checker(stack_a);
// }

// int	ft_stack(t_stack **stack_a, char *str)
// {
// 	t_stack	*node;
// 	long	data;

// 	node = NULL;
// 	data = ft_atoi(str);
// 	if (data < -2147483648 || data > 2147483647)
// 		return (0);
// 	node = ft_add_new(data);
// 	if (node == NULL)
// 		return (0);
// 	ft_add_node(stack_a, node);
// 	return (1);
// }

// void	ft_push_swap(char **allo, int n)
// {
// 	t_stack	*stack_a;
// 	char	**str;
// 	int		j;
// 	int		i;

// 	stack_a = NULL;
// 	j = 0;
// 	while(allo[j] && j < n)
// 	{
// 		str = ft_split(allo[j], ' ');
// 		if (str == NULL)
// 			return ;
// 		i = 0;
// 		while (str[i])
// 		{
// 			if (!ft_stack(&stack_a,str[i]))
// 				return ;
// 			i++;
// 		}
// 		j++;
// 	}
// 	ft_is_duplicate(&stack_a);
// }

// int main(int ac, char **av)
// {
//     if (ac > 1)
//     {
//         if (ft_is_valide(av + 1))
// 			ft_push_swap(av + 1, ac);
// 		else
// 			write(2, "Error\n", 7);
//     }
//     else
// 		write(1,"\n",1);
//     return (0);
// }

