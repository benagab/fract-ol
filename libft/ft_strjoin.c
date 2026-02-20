/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gbenaroc <gbenaroc@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 14:34:09 by gbenaroc          #+#    #+#             */
/*   Updated: 2025/11/12 17:40:39 by gbenaroc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	int				i;
	int				j;
	char			*new;

	i = 0;
	new = ((char *)malloc(sizeof(char) * (ft_strlen(s1)+ft_strlen(s2)) + 1));
	if (!(new))
		return (0);
	while (s1[i])
	{
		new[i] = s1[i];
		i++;
	}
	j = 0;
	while (s2[j])
	{
		new[i++] = s2[j++];
	}
	new[i] = '\0';
	return (new);
}
/*
int	main(void)
{
	char	*s1 = "toi";
	char	*s2 = "Ca va";
	char	*str;
	
	str = ft_strjoin(s1, s2);
	printf("%s$\n", str);
	free(str);
	return (0);
}*/