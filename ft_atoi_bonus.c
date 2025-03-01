/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zasoulai <zasoulai@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/28 14:49:23 by zasoulai          #+#    #+#             */
/*   Updated: 2025/03/01 13:40:55 by zasoulai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

static int	skipe_spaces(char *str)
{
	int	i;

	i = 0;
	while ((str[i] >= 9 && str[i] <= 13) || str[i] == 32)
		i++;
	return (i);
}

long	ft_atoi(char *str)
{
	int		i;
	int		sig;
	long	res;

	sig = 1;
	res = 0;
	i = skipe_spaces(str);
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sig = -1;
		i++;
	}
	if (str[i] == '\0')
		return (21474836489);
	while (str[i])
	{
		if ((str[i] >= '0' && str[i] <= '9'))
			res = (res * 10) + str[i] - 48;
		if ((res * sig) < -2147483648 || (res * sig) > 2147483647
			|| !(str[i] >= '0' && str[i] <= '9'))
			return (21474836489);
		i++;
	}
	return (res * sig);
}
