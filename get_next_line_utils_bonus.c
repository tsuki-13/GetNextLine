/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils_bonus.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabar <mabar@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 17:16:08 by mabar             #+#    #+#             */
/*   Updated: 2025/11/23 11:11:56 by mabar            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

size_t	ft_strlen_bonus(char *s)
{
	size_t	i;

	i = 0;
	if (!s)
		return (0);
	while (s[i])
		i++;
	return (i);
}

size_t	ft_strlen_ln_bonus(char *s)
{
	size_t	i;

	i = 0;
	if (!s)
		return (0);
	while (s[i])
	{
		if (s[i] == '\n')
			return (i + 1);
		i++;
	}
	return (i);
}

void	*ft_memcpy_bonus(void *dst, const void *src, size_t n)
{
	size_t	i;

	if (!dst || !src)
		return (dst);
	i = 0;
	while (i < n)
	{
		((unsigned char *)dst)[i] = ((unsigned char *)src)[i];
		i++;
	}
	return (dst);
}

char	*ft_strdup_bonus(char *s)
{
	char	*cpy;
	size_t	i;
	size_t	len;

	i = 0;
	len = ft_strlen_bonus((char *)s);
	cpy = malloc(len + 1);
	if (!cpy)
		return (NULL);
	while (i < len)
	{
		cpy[i] = s[i];
		i++;
	}
	cpy[i] = '\0';
	return (cpy);
}

char	*ft_strjoin_bonus(char *s1, char *s2)
{
	char	*new;
	int		len1;
	int		len2;

	if (!s1)
		return (ft_strdup_bonus(s2));
	len1 = ft_strlen_bonus(s1);
	len2 = ft_strlen_bonus(s2);
	new = malloc(len1 + len2 + 1);
	if (!new)
		return (NULL);
	ft_memcpy_bonus(new, s1, len1);
	ft_memcpy_bonus(new + len1, s2, len2);
	new[len1 + len2] = '\0';
	free(s1);
	return (new);
}
