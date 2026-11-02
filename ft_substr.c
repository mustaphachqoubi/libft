/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muchqoub <muchqoub@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/22 20:03:40 by muchqoub          #+#    #+#             */
/*   Updated: 2026/11/02 13:05:26 by muchqoub         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t	sub_len;
	char	*p;

	if (!s)
		return (NULL);
	sub_len = ft_strlen(&s[start]);
	if (start >= ft_strlen(s))
		return (ft_calloc(1, 1));
	if (sub_len > len)
		sub_len = len;
	p = malloc(sub_len + 1 * sizeof(char));
	if (p == NULL)
		return (NULL);
	ft_strlcpy(p, &s[start], sub_len + 1);
	return (p);
}
