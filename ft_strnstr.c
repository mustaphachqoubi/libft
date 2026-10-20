/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muchqoub <muchqoub@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/20 07:55:57 by muchqoub          #+#    #+#             */
/*   Updated: 2026/10/20 09:00:38 by muchqoub         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t		i;
	const char	*b = big;
	const char	*l = little;
	size_t		little_len;

	little_len = ft_strlen(little);
	i = 0;
	if (l[i] == '\0')
		return ((char *)b);
	while (i < len && little_len <= len - i)
	{
		if (ft_memcmp(big + i, little, little_len) == 0)
			return ((char *)(big + i));
		i++;
	}
	return (NULL);
}
