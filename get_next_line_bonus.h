/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.h                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabar <mabar@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 17:15:51 by mabar             #+#    #+#             */
/*   Updated: 2025/11/23 11:12:06 by mabar            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_BONUS_H
# define GET_NEXT_LINE_BONUS_H

# include <fcntl.h>
# include <limits.h>
# include <stddef.h>
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 1
# endif

size_t	ft_strlen_bonus(char *s);
size_t	ft_strlen_ln_bonus(char *s);
char	*ft_strdup_bonus(char *s1);
void	*ft_memcpy_bonus(void *dest, const void *src, size_t n);
char	*ft_strjoin_bonus(char *s1, char *s2);
char	*get_next_line(int fd);

#endif
