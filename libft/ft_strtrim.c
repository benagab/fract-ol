/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gbenaroc <gbenaroc@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 14:53:15 by gbenaroc          #+#    #+#             */
/*   Updated: 2025/11/17 10:48:58 by gbenaroc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_def_deb(char const *s1, char const *set)
{
	int	deb;

	deb = 0;
	while (s1[deb] && ft_strchr(set, s1[deb]))
		deb++;
	return (deb);
}

int	ft_def_fin(char const *s1, char const *set)
{	
	int	fin;

	fin = ft_strlen(s1);
	while (fin >= 0 && ft_strchr(set, s1[fin]))
		fin--;
	return (fin);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	char	*new;
	int		i;
	int		deb;
	int		fin;
	int		len;

	if (!s1 && !set)
		return (NULL);
	deb = ft_def_deb(s1, set);
	fin = ft_def_fin(s1, set);
	len = fin - deb + 1;
	if (len < 0)
		len = 0;
	new = ((char *)malloc(sizeof(char) * (len + 1)));
	if (!(new))
		return (NULL);
	i = 0;
	while (i < len)
	{
		new[i] = s1[deb + i];
		i++;
	}
	new[i] = '\0';
	return (new);
}
/*
int	main(void)
{
	char	*s1 = "...xxx...x.xxx...";
	char	*s2 = ".x";
	char	*str;
	
	str = ft_strtrim(s1, s2);
	printf(":%s:\n", str);
	free(str);
	return (0);
}*/