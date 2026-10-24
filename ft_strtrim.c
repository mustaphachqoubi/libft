/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muchqoub <muchqoub@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/23 10:34:44 by muchqoub          #+#    #+#             */
/*   Updated: 2026/10/24 09:05:21 by muchqoub         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	ft_isset(char c, char const *set)
{
	size_t	i;

	i = 0;
	while (set[i])
	{
		if (c == set[i])
			return (1);
		i++;
	}
	return (0);
}

static size_t	ft_trimlen(char const *s1, char const *set, size_t *beginning)
{
	size_t	start;
	size_t	end;

	end = ft_strlen(s1);
	start = 0;
	while (s1[start] && (ft_isset(s1[start], set)))
	{
		start++;
	}
	while (end > start && (ft_isset(s1[end - 1], set)))
	{
		end--;
	}
	*beginning = start;
	return (end - start);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	char	*p;
	size_t	beginning;
	size_t	len;

	if (!s1 || !set)
		return (NULL);
	len = ft_trimlen(s1, set, &beginning);
	p = malloc((len + 1) * sizeof(char));
	if (p == NULL)
		return (NULL);
	ft_strlcpy(p, &s1[beginning], (len + 1));
	return (p);
}
