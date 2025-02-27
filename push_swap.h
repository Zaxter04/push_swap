/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zasoulai <zasoulai@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/03 11:22:34 by zasoulai          #+#    #+#             */
/*   Updated: 2025/02/27 15:05:57 by zasoulai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
#define PUSH_SWAP_H

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

typedef struct	stack{
	long	value;
	int		rank;
	int		index;
	int		cost;
	struct stack	*next;
}	t_stack;

t_stack	*ft_add_new(long valur);
t_stack	*ft_last(t_stack *stack);
t_stack	*ft_max(t_stack *stack);
t_stack	*ft_trgit(t_stack **stack_a, t_stack *stack_b);
size_t	ft_strlcpy(char *dest, const char *src, size_t size);
size_t	ft_strlen(const char *str);
void 	ft_push_swap(char **str, int n);
void	ft_add_node(t_stack **stacks, t_stack *node);
void	ft_swap_sa(t_stack **stack_a);
void	ft_swap_sb(t_stack **stack_b);
// void	ft_in_beginning(t_stac	k **stack);//////
void	ft_algo(t_stack **stack_a);
void	ft_swap_ss(t_stack **stack_a, t_stack **stack_b);
void	ft_rra(t_stack **stack_a);
void	ft_rrb(t_stack **stack_b);
void    ft_sort_three(t_stack **stack);
void	ft_sort_thre(t_stack **stack);
void	ft_push_pa(t_stack **stack_b, t_stack **stack_a);
void	ft_push_pb(t_stack **stack_a, t_stack **stack_b);
void	ft_rb(t_stack **stack_b);
void	ft_ra(t_stack **stack_a);
void	ft_free_stack(t_stack *stack);
void	ft_ranck(t_stack **stack_a);
void    ft_rr(t_stack **stack_a, t_stack **stack_b);
void	ft_rrr(t_stack **stack_a, t_stack **stack_b);
void	ft_move_to_top(t_stack **stack_a, t_stack *gol);
void	ft_min(t_stack **stack_a);
void	ft_is_duplicate(t_stack **stack_a);
void	ft_cost(t_stack **stack);
void	ft_move_to_top_b(t_stack **stack_b, t_stack *gol);
void	ft_my_targit(t_stack **stack_a, t_stack **stack_b);
void	ft_my_targit(t_stack **stack_a, t_stack **stack_b);
void	ft_cost(t_stack **stack);
char	**ft_split(char const *s , char c);
int 	main(int ac, char **av);
int		ft_is_valide(char **av);
int		ft_lenn(t_stack	*stack);
int		ft_before_or_after(t_stack **stack_a, t_stack *max);
int		ft_index(t_stack	**stack);
long	ft_atoi(char *str);

void ft_print(t_stack *stack);
int ft_stack(t_stack **stack_a, char *str);
int	ft_sort(t_stack **stack_a);

#endif
