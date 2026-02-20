/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gbenaroc <gbenaroc@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 10:24:49 by gbenaroc          #+#    #+#             */
/*   Updated: 2025/11/19 14:11:56 by gbenaroc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	size_t					i;
	const unsigned char		*sh;
	unsigned char			ch;

	sh = s;
	ch = (char) c;
	i = 0;
	while (i < n)
	{
		if (sh[i] == ch)
			return ((void *)(sh + i));
		i++;
	}
	return (NULL);
}

/*
int main()
{
    const void  *s = "ABDEF";
    int c = 70;
    size_t  n = 6;
    void    *sn;

    sn = ft_memchr(s, c, n);
    printf("Result: %s/n", (unsigned char*)sn);
    return (0);
}*/