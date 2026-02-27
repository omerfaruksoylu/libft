/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omsoylu <omsoylu@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 22:37:13 by omsoylu           #+#    #+#             */
/*   Updated: 2026/02/14 21:45:22 by omsoylu          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	get_start(char const *s1, char const *set, size_t s1_len)
{
	size_t	start;
	size_t	j;
	int		flag;

	start = 0;
	while (start < s1_len)
	{
		j = 0;
		flag = 0;
		while (set[j])
		{
			if (s1[start] == set[j++])
				flag = 1;
		}
		if (flag == 1)
			start++;
		else
			break ;
	}
	return (start);
}

static size_t	get_end(char const *s1, char const *set, size_t start,
	size_t end)
{
	size_t	j;
	int		flag;

	while (start <= end)
	{
		j = 0;
		flag = 0;
		while (set[j])
		{
			if (s1[end - 1] == set[j++])
				flag = 1;
		}
		if (flag == 1)
			end--;
		else
			break ;
	}
	return (end);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t		start;
	size_t		end;
	size_t		j;
	char		*ptr;

	if (!s1 || !set)
		return (NULL);
	start = get_start(s1, set, ft_strlen(s1));
	end = get_end(s1, set, start, ft_strlen(s1));
	if (start >= end)
		return (ft_strdup(""));
	ptr = (char *)malloc(end - start + 1);
	if (!ptr)
		return (NULL);
	j = 0;
	while (start < end)
		ptr[j++] = s1[start++];
	ptr[j] = '\0';
	return (ptr);
}
