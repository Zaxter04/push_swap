/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zasoulai <zasoulai@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/19 14:34:41 by zasoulai          #+#    #+#             */
/*   Updated: 2025/03/01 10:39:37 by zasoulai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

char	*ft_next_line(int fd, char *hey, int *flag)
{
	char	*buff;
	char	*stock;
	ssize_t	x;

	buff = malloc(BUFFER_SIZE + 1 * sizeof(char));
	if (!buff)
		return (NULL);
	x = read(fd, buff, BUFFER_SIZE);
	if (x == -1)
		return (free(buff), NULL);
	buff[x] = '\0';
	if (x < BUFFER_SIZE)
		*flag = 1;
	if (x == 0)
		return (free(buff), stock = hey, hey = NULL, stock);
	stock = ft_strjoin(hey, buff);
	free(buff);
	return (free(hey), stock);
}

char	*ft_free_line(char *stock)
{
	free(stock);
	return (NULL);
}

char	*get_next_line(int fd)
{
	static char	*stock;
	char		*line;
	char		*tmp;
	char		*new_pos;
	int			flag;

	flag = 0;
	while (1)
	{
		stock = ft_next_line(fd, stock, &flag);
		if (stock == NULL)
			return (NULL);
		new_pos = ft_strchr(stock, '\n');
		if (new_pos || flag)
			break ;
	}
	line = ft_substr(stock, 0, new_pos - stock + 1);
	tmp = stock;
	stock = ft_substr(stock, new_pos - stock + 1, (size_t)-1);
	if (!stock || *stock == '\0')
		stock = ft_free_line(stock);
	return (free(tmp), line);
}
