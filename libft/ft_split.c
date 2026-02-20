/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gbenaroc <gbenaroc@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 17:32:41 by gbenaroc          #+#    #+#             */
/*   Updated: 2025/11/17 16:42:24 by gbenaroc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_ischarset(char c, char set)
{
	return (c == set);
}

int	ft_cword(char const *s, char c)
{
	int	i;
	int	new;
	int	nbw;

	i = 0;
	new = 1;
	nbw = 0;
	while (s[i])
	{
		if (ft_ischarset(s[i], c))
			new = 1;
		if (!ft_ischarset(s[i], c))
		{
			if (new == 1)
				nbw++;
			new = 0;
		}
		i++;
	}
	return (nbw);
}

char	**ft_free_tab(char **tab, int i)
{
	while (i >= 0)
	{
		free (tab[i]);
		i--;
	}
	free(tab);
	return (NULL);
}

char	**get_tab(const char *s, char c)
{
	char	**tab;

	if (!s)
		return (NULL);
	tab = malloc(sizeof(char *) * (ft_cword(s, c) + 1));
	return (tab);
}

char	**ft_split(const char *s, char c)
{
	char	**tab;
	int		i;
	int		len;

	i = 0;
	tab = get_tab(s, c);
	if (!tab)
		return (NULL);
	while (*s)
	{
		while (*s == c)
			s++;
		if (!(*s))
			break ;
		len = 0;
		while (s[len] && s[len] != c)
			len++;
		tab[i] = ft_substr(s, 0, len);
		if (!tab[i])
			return (ft_free_tab(tab, i));
		i++;
		s += len;
	}
	tab[i] = NULL;
	return (tab);
}
