/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gbenaroc <gbenaroc@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 15:54:27 by gbenaroc          #+#    #+#             */
/*   Updated: 2025/11/19 14:12:26 by gbenaroc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dest, const char *src, size_t size)
{
	size_t		i;
	size_t		lens;
	size_t		lend;

	lens = ft_strlen(src);
	lend = ft_strlen(dest);
	if (size <= (lend))
		return (lens + size);
	i = 0;
	while (src[i] && lend + i < size - 1)
	{
		dest[lend + i] = src[i];
		i++;
	}
	dest[lend + i] = '\0';
	return (lens + lend);
}
/*
int	main (void)
{
    char dest[10] = "2";
    char src[10] = "5" ;
	char d[10] = "2";
    char s[10] = "5" ;
	size_t size =  5;

	printf("la fonction : %zu\n", strlcat(dest, src, size));
	printf("Ma fonction : %zu\n", ft_strlcat(d, s, size));
	printf("Src apres : %s \n", src);
	printf("Dest apres : %s \n", dest);
	return (0);
}
*/