/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omsoylu <omsoylu@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 09:21:54 by omsoylu           #+#    #+#             */
/*   Updated: 2026/02/15 14:34:20 by omsoylu          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	void			*ptr;
	unsigned char	*p;
	size_t			total;
	size_t			i;

	i = 0;
	if (size != 0 && nmemb > (size_t) -1 / size)
		return (NULL);
	total = size * nmemb;
	ptr = (unsigned char *) malloc(total);
	if (!ptr)
		return (NULL);
	p = (unsigned char *)ptr;
	while (i < total)
	{
		p[i] = 0;
		i++;
	}
	return (ptr);
}
