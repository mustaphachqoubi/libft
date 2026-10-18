/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muchqoub <muchqoub@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/15 12:50:22 by muchqoub          #+#    #+#             */
/*   Updated: 2026/10/18 10:59:26 by muchqoub         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"
#include <string.h>

void	*ft_memset(void *s, int c, size_t n)
{
	size_t	i;
	char	*p;

	i = 0;
	p = s;
	while (i < n)
	{
		p[i] = c;
		i++;
	}
	return (s);
}

// #include <stdio.h>
//
// int	main(void)
// {
// 	int	str[] = {1, 2, 3, 4};
// 	int	i;
//
// 	i = 0;
// 	while (i < 4)
// 	{
// 		printf("before: %d\n", str[i]);
// 		i++;
// 	}
// 	i = 0;
// 	ft_memset(str, 30, 1);
// 	while (i < 4)
// 	{
// 		printf("after: %d\n", str[i]);
// 		i++;
// 	}
// 	return (0);
// }

// int	main(void)
// {
// 	char	str[] = "hello";
//
// 	printf("before: %s\n", str);
// 	ft_memset(str, 170, 3);
// 	printf("after: %s", str);
// 	return (0);
// }
