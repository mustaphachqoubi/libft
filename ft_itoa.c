/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muchqoub <muchqoub@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/24 18:07:37 by muchqoub          #+#    #+#             */
/*   Updated: 2026/11/02 13:39:01 by muchqoub         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static void	rev(int i, char *p)
{
	int		start;
	int		end;
	char	temp;

	start = 0;
	end = i - 1;
	while (start < end)
	{
		temp = p[start];
		p[start] = p[end];
		p[end] = temp;
		start++;
		end--;
	}
}

static int	len(long nb)
{
	int	len;

	if (nb == 0)
		return (1);
	len = 0;
	while (nb != 0)
	{
		len++;
		nb /= 10;
	}
	return (len);
}

char	*ft_itoa(int n)
{
	char	*p;
	int		i;
	long	nb;

	nb = n;
	i = 0;
	if (nb < 0)
		nb = -nb;
	p = malloc(len(nb) + 1 + (n < 0));
	if (p == NULL)
		return (NULL);
	if (nb == 0)
		p[i++] = '0';
	while (nb > 0)
	{
		p[i++] = (nb % 10) + '0';
		nb /= 10;
	}
	if (n < 0)
		p[i++] = '-';
	p[i] = '\0';
	rev(i, p);
	return (p);
}
