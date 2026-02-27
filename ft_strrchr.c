/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omsoylu <omsoylu@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 00:42:41 by omsoylu           #+#    #+#             */
/*   Updated: 2026/02/14 19:05:13 by omsoylu          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	size_t			i;
	unsigned char	ch1;

	ch1 = (unsigned char) c;
	i = 0;
	while (s[i] != '\0')
		i++;
	if (ch1 == '\0')
		return ((char *)&s[i]);
	while (0 < i)
	{
		i--;
		if ((unsigned char)s[i] == ch1)
			return ((char *)&s[i]);
	}
	return (NULL);
}
