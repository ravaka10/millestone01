/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils_bonus.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rarahari <rarahari@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/29 14:37:28 by rarahari          #+#    #+#             */
/*   Updated: 2025/05/29 15:52:20 by rarahari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

size_t	ft_strlen(char *str)
{
	size_t	i;

	if (str == NULL)
		return (0);
	i = 0;
	while (str[i] != '\0')
		i++;
	return (i);
}

char	*ft_strchr( const char *s, int c)
{
	unsigned char	c_unsigned;
	char			*str;

	c_unsigned = (unsigned char)c;
	str = (char *)s;
	if (c_unsigned == '\0')
		return (&str[ft_strlen(str)]);
	while (*str != '\0')
	{
		if (c_unsigned == *str)
			return (str);
		str++;
	}
	return (NULL);
}

size_t	ft_strlcat(char *dest, char *src, size_t size)
{
	size_t	i;
	size_t	len;
	size_t	lend;

	i = 0;
	lend = ft_strlen(dest);
	len = ft_strlen(src);
	if (size <= lend)
		return (size + len);
	while (src[i] != '\0' && i < size - lend - 1)
	{
		dest[lend + i] = src[i];
		i++;
	}
	dest[lend + i] = '\0';
	return (lend + len);
}

size_t	ft_strlcpy(char *dest, char *src, size_t size)
{
	size_t	i;
	size_t	f;
	size_t	n;

	i = 0;
	n = 0;
	f = ft_strlen(src);
	if (size == 0)
		return (f);
	while (src[i] != '\0' && n < size - 1)
	{
		dest[i] = src[i];
		n += sizeof(src[i]);
		i++;
	}
	dest[i] = '\0';
	return (f);
}

char	*ft_strjoin(char *s1, char *s2)
{
	char	*result;
	size_t	lens1;
	size_t	lens2;

	if (s1 == NULL && s2 == NULL)
		return (NULL);
	lens1 = ft_strlen(s1);
	lens2 = ft_strlen(s2);
	result = malloc(sizeof(char) * (lens1 + lens2 + 1));
	if (!result)
		return (NULL);
	ft_strlcpy(result, s1, (lens1 + 1));
	ft_strlcat(result, s2, (lens1 + lens2 + 1));
	return (result);
}
