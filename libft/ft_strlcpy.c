/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gbenaroc <gbenaroc@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 15:29:58 by gbenaroc          #+#    #+#             */
/*   Updated: 2025/11/19 14:13:19 by gbenaroc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dst, const char *src, size_t size)
{
	int		i;
	size_t	j;

	i = 0;
	j = 0;
	while (src[i])
		i++;
	if (size == 0)
		return (i);
	while (j < size - 1 && src[j])
	{
		dst[j] = src[j];
		j++;
	}
	dst[j] = '\0';
	return (i);
}

/*
int	main (void)
{
     char dest[] = "ABCde";
     char src[] = "fghhIJk" ;
     size_t size = 12 ;

//     printf("La fonction : %zu\n", strlcpy(dest, src, size));
	printf("Ma fonction : %zu\n", ft_strlcpy(dest, src, size));
	printf("Src pres : %s \n", src);
	printf("Dest apres : %s \n", dest);
	return (0);
}
*/