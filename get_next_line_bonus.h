/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zaakrab <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/24 12:07:04 by zaakrab           #+#    #+#             */
/*   Updated: 2024/11/27 16:13:00 by zaakrab          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_BONUS_H
# define GET_NEXT_LINE_BONUS_H

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 42
# endif

# include <stdlib.h>
# include <fcntl.h>
# include <stddef.h>
# include <stdio.h>
# include <unistd.h>

char		*get_next_line(int fd);
char		*ft_strjoin(char *line, char *buff);
char		*ft_strchr(char *s, int c);
size_t		ft_strlen(char *s);
static char	*new_line(char *line);
static char	*ft_get_line(int fd, char *line);
static char	*ft_get_next_line(char	*line);

#endif
