/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_bonus.h                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zasoulai <zasoulai@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/28 14:47:46 by zasoulai          #+#    #+#             */
/*   Updated: 2025/03/01 11:28:55 by zasoulai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_BONUS_H
#define PUSH_SWAP_BONUS_H

# include <stdlib.h>
# include <unistd.h>

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 1
# endif

typedef struct	stack{
	long	value;
	int		rank;
	int		index;
	int		cost;
	struct stack	*next;
}	t_stack;

char	*get_next_line(int fd);
char	*ft_strchr(const char *str, int x);
char	*ft_strdup(const char *s);
size_t	ft_strlen(const char *str);
char	*ft_substr(char const *s, unsigned int start, size_t len);
char	*ft_strjoin(char const *s1, char const *s2);
char	*ft_free_line(char *allo);
char	*ft_next_line(int fd, char *hey, int *flag);


t_stack	*ft_add_new(long valur);
size_t	ft_strlcpy(char *dest, const char *src, size_t size);

void 	ft_push_swap(char **av, int n);
void	ft_add_node(t_stack **stacks, t_stack *node);
void	ft_swap_ss(t_stack **stack_a, t_stack **stack_b);
void	ft_swap_sa(t_stack **stack_a);
void	ft_swap_sb(t_stack **stack_b);
void	ft_push_pa(t_stack **stack_b, t_stack **stack_a);
void	ft_push_pb(t_stack **stack_a, t_stack **stack_b);
void	ft_rrr(t_stack **stack_a, t_stack **stack_b);
void	ft_rra(t_stack **stack_a);
void	ft_rrb(t_stack **stack_b);
void    ft_rr(t_stack **stack_a, t_stack **stack_b);
void	ft_rb(t_stack **stack_b);
void	ft_ra(t_stack **stack_a);
void	ft_free_stack(t_stack *stack);
void	ft_is_duplicate(t_stack **stack_a);
char	**ft_split(char const *s , char c);
int 	main(int ac, char **av);
int		ft_is_valid(char **av);
long	ft_atoi(char *str);
int		ft_stack(t_stack **stack_a, char *str);
int		ft_sortd(t_stack **stack_a);
char	**ft_free(char **ptr);
void	ft_exit(t_stack **stack);
int	ft_lenn(t_stack	*stack);
void	ft_checker(t_stack **stack_a);

#endif