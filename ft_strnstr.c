/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muchqoub <muchqoub@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/20 07:55:57 by muchqoub          #+#    #+#             */
/*   Updated: 2026/11/02 12:55:11 by muchqoub         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static char	ft_find(const char *big, const char *little, size_t len)
{
	size_t	i;

	i = 0;
	while (little[i])
	{
		if (i >= len || big[i] != little[i])
			return (0);
		i++;
	}
	return (1);
}

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	if (little[0] == '\0')
		return ((char *)big);
	while (len && *big)
	{
		if (little[0] == *big && ft_find(big, little, len))
			return ((char *)(big));
		big++;
		len--;
	}
	return (NULL);
}
