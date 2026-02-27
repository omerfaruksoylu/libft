/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omsoylu <omsoylu@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 22:37:37 by omsoylu           #+#    #+#             */
/*   Updated: 2026/02/14 20:39:16 by omsoylu          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_len_int(int n, int sign)
{
	int	len;

	len = 0;
	if (sign < 0)
		len++;
	if (n == 0)
		len = 1;
	while (n != 0)
	{
		len++;
		n = n / 10;
	}
	return (len);
}

char	*ft_itoa(int n)
{
	int		sign;
	int		count;
	long	number;
	char	*ptr;

	number = n;
	sign = 1;
	if (number < 0)
	{
		sign = -sign;
		number = -number;
	}
	count = ft_len_int(n, sign);
	ptr = malloc(count + 1);
	if (!ptr)
		return (NULL);
	ptr[count] = '\0';
	while (0 <= --count)
	{
		ptr[count] = (number % 10) + '0';
		number = number / 10;
	}
	if (sign == -1)
		ptr[0] = '-';
	return (ptr);
}
