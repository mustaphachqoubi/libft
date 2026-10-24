/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muchqoub <muchqoub@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/24 09:08:15 by muchqoub          #+#    #+#             */
/*   Updated: 2026/10/24 11:25:57 by muchqoub         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static char	**ft_fill(const char *s, char **p, size_t i, size_t count, char c)
{
	size_t	j;
	size_t	start;
	size_t	len;
	size_t	k;

	j = 0;
	while (s[i] && j < count)
	{
		if (s[i] != c && (i == 0 || s[i - 1] == c))
		{
			start = i;
			while (s[i] != c && s[i])
				i++;
			len = i - start;
			p[j] = malloc(len + 1);
			if (p[j] == NULL)
			{
				while (j > 0)
				{
					j--;
					free(p[j]);
				}
				free(p);
				return (NULL);
			}
			k = 0;
			while (k < len)
			{
				p[j][k] = s[start + k];
				k++;
			}
			p[j][len] = '\0';
			j++;
		}
		else
			i++;
	}
	return (p);
}
char	**ft_split(char const *s, char c)
{
	size_t	i;
	size_t	count;
	char	**p;

	count = 0;
	i = 0;
	if (s == NULL)
		return (NULL);
	while (s[i])
	{
		if (s[i] != c && (i == 0 || s[i - 1] == c))
			count++;
		i++;
	}
	p = malloc((count + 1) * sizeof(char *));
	if (p == NULL)
		return (NULL);
	if (ft_fill(s, p, 0, count, c) == NULL)
		return (NULL);
	p[count] = NULL;
	return (p);
}
