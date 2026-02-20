/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gbenaroc <gbenaroc@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 13:58:05 by gbenaroc          #+#    #+#             */
/*   Updated: 2025/11/19 14:14:15 by gbenaroc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t	i;
	size_t	s_len;
	char	*new;

	i = 0;
	if (!s)
		return (NULL);
	s_len = 0;
	while (s[s_len])
		s_len++;
	if (start > s_len)
		len = 0;
	if (len > s_len - start)
		len = s_len - start;
	new = ((char *)malloc(sizeof(char) * (len + 1)));
	if (!(new))
		return (NULL);
	while (i < len)
	{
		new[i] = s[start];
		i++;
		start++;
	}
	new[i] = '\0';
	return (new);
}
/*
int	main(void)
{
	char	*str = "psum dolor";
	
//	str = ft_substr(str, 7, 10);
	if(ft_substr(str, 7, 10) == substr(str, 7,10))
		printf("ok");
		
		//printf(":%s:\n", str);
	free(str);
	return (0);
}*/