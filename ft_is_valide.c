/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_valide.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zasoulai <zasoulai@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/09 17:40:26 by zasoulai          #+#    #+#             */
/*   Updated: 2025/02/17 11:17:18 by zasoulai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// int	ft_is_valide(char **av)
// {
// 	int		i;
// 	int		n;
// 	int		j;
// 	char	**allo;
// 	long	data;

// 	i = 0;
// 	while(av[i])
// 	{
// 		allo = ft_split(av[i], ' ');
// 		j = 0;
// 		n = 0;
// 		while(allo[n])
// 		{
// 			data = ft_atoi(allo[n]);
// 			if (data < -2147483648 || data > 2147483647)
// 				return 0;
// 			n++;
// 		}
// 		i++;
// 	}
// 	return (1);
// }

// int	ft_is_duplicate(char **av)
// {
// 	int	i;
// 	int	j;
// 	long	data;
// 	long	allo;

// 	i = 0;
// 	while(av[i])
// 	{
// 		data = ft_atoi(av[i]);
// 		if (data < -2147483648 || data > 2147483647)
// 			return (0);
// 		j = i + 1;
// 		while(av[j])
// 		{
// 			allo = ft_atoi(av[j]);
// 			if (allo < -2147483648 || allo > 2147483647)
// 				return (0);
// 			if (data == allo)
// 				return (0);
// 			j++;
// 		}
// 		i++;
// 	}
// 	return (1);
// }

int     ft_is_valide(char **av)
{
    int     i;
    int     n;
    int     j;
    char **allo;

    i = 0;
    while(av[i])
    {
        allo = ft_split(av[i], ' ');
        j = 0;
        n = 0;
        while(allo[n][j])
        {
            if ((allo[n][j] >= '0' && allo[n][j] <= '9')
                || (allo[n][j] == '-' || allo[n][j] == '+'))
                    return (1);
        	j++;
            n++;
        }
        i++;
    }
    return (0);
}

int     ft_is_duplicate(char **av)
{
    int     i;
    int     j;

    i = 0;
    while(av[i])
    {
        j = i + 1;
        while(av[j])
        {
			if (av[i] == av[j])
	            return (1);
            j++;
        }
        i++;
    }
    return (0);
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
