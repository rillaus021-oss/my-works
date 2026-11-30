/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: scahamad <scahamad@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 18:28:44 by scahamad          #+#    #+#             */
/*   Updated: 2026/11/24 18:28:51 by scahamad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

static char	*ft_extract_line(char *buffer, size_t len)
{
	size_t	i;

	if (!buffer || len == 0)
		return (NULL);
	i = 0;
	while (i < len && buffer[i] != '\n')
		i++;
	if (i < len && buffer[i] == '\n')
		i++;
	return (ft_substr(buffer, 0, i));
}

static int	ft_extract_rest(char **buffer)
{
	char	*start;
	char	*tmp;

	start = ft_strchr(*buffer, '\n');
	tmp = NULL;
	if (start && start[1])
	{
		tmp = ft_substr(start + 1, 0, ft_strlen(start + 1));
		if (!tmp)
			return (0);
	}
	free(*buffer);
	*buffer = tmp;
	return (1);
}

static char	*ft_append_buffer(char *tab, char *buffer)
{
	char	*new;

	new = ft_strjoin(tab, buffer);
	free(tab);
	return (new);
}

static char	*ft_read_line(int fd, char *tab, size_t size)
{
	char	*b_size;
	ssize_t	lect;

	b_size = malloc(size + 1);
	if (!b_size)
	{
		free(tab);
		return (NULL);
	}
	lect = 1;
	while (tab && !ft_strchr(tab, '\n') && lect > 0)
	{
		lect = read(fd, b_size, size);
		if (lect <= 0)
			break ;
		b_size[lect] = '\0';
		tab = ft_append_buffer(tab, b_size);
	}
	free(b_size);
	if (lect < 0)
	{
		free(tab);
		return (NULL);
	}
	return (tab);
}

char	*get_next_line(int fd)
{
	static char	*reste;
	char		*line;

	if (fd < 0 || BUFFER_SIZE <= 0 || read(fd, NULL, 0) < 0)
	{
		free(reste);
		reste = NULL;
		return (NULL);
	}
	if (!reste)
		reste = ft_substr("", 0, 0);
	if (reste && !ft_strchr(reste, '\n'))
		reste = ft_read_line(fd, reste, BUFFER_SIZE);
	if (!reste)
		return (NULL);
	line = ft_extract_line(reste, ft_strlen(reste));
	if (!line || !ft_extract_rest(&reste))
	{
		free(reste);
		reste = NULL;
		free(line);
		return (NULL);
	}
	return (line);
}
