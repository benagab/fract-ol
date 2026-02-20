/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_get_next_line.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gbenaroc <gbenaroc@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/27 15:32:01 by gbenaroc          #+#    #+#             */
/*   Updated: 2026/02/09 12:12:57 by gbenaroc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_read_and_join(int fd, char *stash)
{
	char	*buffer;
	int		bytes_read;
	char	*tmp;

	buffer = ft_calloc(BUFFER_SIZE + 1, sizeof(char));
	if (!buffer)
		return (NULL);
	bytes_read = 1;
	while (bytes_read > 0 && !ft_strchr(stash, '\n'))
	{
		bytes_read = read(fd, buffer, BUFFER_SIZE);
		if (bytes_read < 0)
			return (free(buffer), free(stash), NULL);
		buffer[bytes_read] = '\0';
		tmp = ft_strjoin(stash, buffer);
		free(stash);
		if (!tmp)
			return (free(buffer), NULL);
		stash = tmp;
	}
	return (free(buffer), stash);
}

char	*ft_extract_line(char *stash)
{
	int		i;
	char	*ligne;

	if (!stash || !stash[0])
		return (NULL);
	i = 0;
	while (stash[i] && stash[i] != '\n')
		i++;
	ligne = ft_calloc(i + (stash[i] == '\n') + 1, sizeof(char));
	if (!ligne)
		return (NULL);
	i = 0;
	while (stash[i] && stash[i] != '\n')
	{
		ligne[i] = stash[i];
		i++;
	}
	if (stash[i] == '\n')
		ligne[i++] = '\n';
	return (ligne);
}

char	*ft_clean_stash(char *stash)
{
	int		i;
	int		j;
	char	*new_stash;

	i = 0;
	while (stash[i] && stash[i] != '\n')
		i++;
	if (!stash[i])
		return (free(stash), NULL);
	new_stash = ft_calloc(ft_strlen(stash) - i + 1, sizeof(char));
	if (!new_stash)
		return (NULL);
	i++;
	j = 0;
	while (stash[i])
		new_stash[j++] = stash[i++];
	return (free(stash), new_stash);
}

char	*ft_get_next_line(int fd)
{
	static char	*stash;
	char		*ligne;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	if (!stash)
	{
		stash = ft_calloc(1, sizeof(char));
		if (!stash)
			return (NULL);
	}
	stash = ft_read_and_join(fd, stash);
	if (!stash)
		return (NULL);
	ligne = ft_extract_line(stash);
	stash = ft_clean_stash(stash);
	if (!ligne && stash)
	{
		free(stash);
		stash = NULL;
	}
	return (ligne);
}
