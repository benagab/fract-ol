/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gbenaroc <gbenaroc@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 09:08:09 by gbenaroc          #+#    #+#             */
/*   Updated: 2025/11/19 14:11:19 by gbenaroc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	int		i;
	size_t	len;

	if ((char)c == '\0')
	{
		len = ft_strlen(s);
		return ((char *)&(s[len]));
	}
	i = 0;
	if (!s[i])
		return (NULL);
	while (s[i])
	{
		if (s[i] == (char)c)
		{
			return ((char *)&s[i]);
		}
		i++;
	}
	return (NULL);
}
/*
int	main()
{
	char	str[30] = "teste";
	char	*pos = ft_strchr(str,'\0');
	int		position = pos -str;
	
	printf("La fonction => %p\n", ft_strchr(str,'\0'));
	printf("Ma fonction => %p\n", strchr(str,'\0'));
}*/