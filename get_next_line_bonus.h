/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.h                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zaakrab <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/30 14:06:36 by zaakrab           #+#    #+#             */
/*   Updated: 2024/11/30 14:06:38 by zaakrab          ###   ########.fr       */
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
