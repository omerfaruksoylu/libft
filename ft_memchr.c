/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omsoylu <omsoylu@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 03:41:46 by omsoylu           #+#    #+#             */
/*   Updated: 2026/02/14 20:40:15 by omsoylu          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	unsigned char		ch1;
	const unsigned char	*ptr1;
	size_t				i;

	ptr1 = (unsigned char *)s;
	ch1 = (unsigned char)c;
	i = 0;
	while (i < n)
	{
		if (ptr1[i] == ch1)
			return ((void *)&ptr1[i]);
		i++;
	}
	return (NULL);
}
