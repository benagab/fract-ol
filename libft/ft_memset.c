/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gbenaroc <gbenaroc@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 09:32:11 by gbenaroc          #+#    #+#             */
/*   Updated: 2025/11/19 14:10:48 by gbenaroc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *s, int c, size_t n)
{
	size_t			i;
	char			*ps;

	ps = (char *) s;
	i = 0;
	while (i < n)
	{	
		ps[i] = (char) c;
		i++;
	}
	return (ps);
}

/*
int main()
{
	int n = 4;
	char str[30] = "ABCD EFGH";
    printf("Before memset=>%s\n",str);
	ft_memset(str, 'x', n*sizeof(str[0]));
	printf("After memset=> %s\n",str);
    return 0;
}*/
