/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gbenaroc <gbenaroc@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 10:46:14 by gbenaroc          #+#    #+#             */
/*   Updated: 2025/11/19 14:10:40 by gbenaroc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	size_t				i;
	char				*d;
	const char			*s;

	if (!(src) && !(dest))
		return (NULL);
	d = (char *) dest;
	s = (const char *) src;
	i = 0;
	while (i < n)
	{	
		d[i] = s[i];
		i++;
	}
	return (d);
}

/*
int main()
{
	int n = 4;
	char src[30] = "ABCD EFGH";
	char dest[30] = "HGFE DCA";

    printf("Before memcpy=>%s\n",dest);
	    ft_memcpy(dest, src, n*sizeof(src[0]));
	printf("After memcpy=> %s\n",dest);
    return 0;
}
*/