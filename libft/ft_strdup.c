/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gbenaroc <gbenaroc@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 12:04:48 by gbenaroc          #+#    #+#             */
/*   Updated: 2025/11/19 14:12:14 by gbenaroc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *src)
{
	int			i;
	char		*new;

	i = 0;
	new = ((char *)malloc(sizeof(char) * ft_strlen(src) + 1));
	if (!(new))
		return (0);
	while (*src)
		new[i++] = *src++;
	new[i] = '\0';
	return (new);
}
/*
int	main(void)
{
	char	*str;

	str = ft_strdup("Hello");
	printf("%s\n", str);
	free(str);
	return (0);
}*/