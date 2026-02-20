/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gbenaroc <gbenaroc@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 14:07:04 by gbenaroc          #+#    #+#             */
/*   Updated: 2025/11/17 12:19:45 by gbenaroc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_mem_avance(char *d, const char *s, size_t n)
{
	size_t		i;

	i = 0;
	while (i < n)
	{
		d[i] = s[i];
		i++;
	}
	return (d);
}

void	*ft_mem_recule(char *d, const char *s, size_t n)
{
	while (n > 0)
	{
		d[n - 1] = s[n - 1];
		n--;
	}
	return (d);
}

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	size_t		i;
	char		*d;
	const char	*s;

	d = (char *) dest;
	s = (const char *) src;
	if (!(s) && !(d))
		return (NULL);
	i = 0;
	if (d > s && d < s + n)
		ft_mem_recule(d, s, n);
	else
		ft_mem_avance(d, s, n);
	return (d);
}
/*
int main()
{
	int n = 3;
	char src[30] = "ABCD EFGH";
	char dest[30] = "HIJG LMNO";

    printf("Before memmove => %s\n", dest);
	    ft_memmove(dest + 1, src, n*sizeof(src[0]));
	printf("After memmove => %s\n", dest);
    return 0;
}*/