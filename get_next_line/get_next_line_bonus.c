/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rarahari <rarahari@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/29 14:28:57 by rarahari          #+#    #+#             */
/*   Updated: 2025/05/29 15:54:36 by rarahari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

char	*ft_strdup(char *s)
{
	size_t	len;
	char	*d;

	len = ft_strlen(s);
	if (!s)
		return (NULL);
	d = malloc(sizeof(char) * len + 1);
	if (!d)
		return (NULL);
	ft_strlcpy(d, (char *)s, len + 1);
	return (d);
}

char	*read_and_store(int fd, char *store, char *buffer)
{
	int		bytes;
	char	*tmp;

	bytes = 1;
	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	while (bytes > 0)
	{
		bytes = read(fd, buffer, BUFFER_SIZE);
		if (bytes == -1)
			free(store);
		if (bytes == -1)
			return (NULL);
		else if (bytes == 0)
			break ;
		buffer[bytes] = '\0';
		if (!store)
			store = ft_strdup("");
		tmp = store;
		store = ft_strjoin(tmp, buffer);
		free(tmp);
		if (ft_strchr(buffer, '\n'))
			break ;
	}
	return (store);
}

char	*extract_line(char *store_buff)
{
	char	*line;
	int		i;

	i = 0;
	if (store_buff == NULL)
	{
		return (NULL);
	}
	while (store_buff[i] != '\n' && store_buff[i] != '\0')
		i++;
	if (store_buff[i] == '\n')
		i++;
	if (store_buff[i] == '\0')
		return (NULL);
	line = ft_strdup(store_buff + i);
	if (!line)
		return (NULL);
	store_buff[i] = '\0';
	return (line);
}

char	*get_next_line(int fd)
{
	static char	*store[1024];
	char		*line;
	char		*buf;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	buf = malloc(sizeof(char) * BUFFER_SIZE + 1);
	if (!buf)
		return (NULL);
	line = read_and_store(fd, store[fd], buf);
	free(buf);
	buf = NULL;
	store[fd] = extract_line(line);
	return (line);
}
