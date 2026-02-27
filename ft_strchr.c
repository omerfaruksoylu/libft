/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omsoylu <omsoylu@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/20 23:23:06 by omsoylu           #+#    #+#             */
/*   Updated: 2026/02/14 19:12:13 by omsoylu          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	size_t			i;
	unsigned char	ch1;

	ch1 = (unsigned char) c;
	i = 0;
	while (s[i] != '\0')
	{
		if ((unsigned char)s[i] == ch1)
			return ((char *)&s[i]);
		i++;
	}
	if (ch1 == '\0')
		return ((char *)&s[i]);
	return (NULL);
}
