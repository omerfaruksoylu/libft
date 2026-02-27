/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omsoylu <omsoylu@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 22:41:05 by omsoylu           #+#    #+#             */
/*   Updated: 2026/02/14 20:45:01 by omsoylu          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	count_words(char const *s, char c)
{
	int	i;
	int	count;
	int	flag;

	i = 0;
	count = 0;
	flag = 1;
	while (s[i] != '\0')
	{
		if (s[i] != c && flag == 1)
		{
			count++;
			flag = 0;
		}
		else if (s[i] == c)
			flag = 1;
		i++;
	}
	return (count);
}

static char	*get_word(char const *s, int start, int end)
{
	char	*word;
	int		k;

	word = malloc(sizeof(char) * (end - start + 1));
	if (!word)
		return (NULL);
	k = 0;
	while (start < end)
	{
		word[k] = s[start];
		start++;
		k++;
	}
	word[k] = '\0';
	return (word);
}

static void	*free_all(char **ptr, int j)
{
	while (j > 0)
		free(ptr[--j]);
	free(ptr);
	return (NULL);
}

static char	**fill_split(char const *s, char c, char **ptr)
{
	int	i;
	int	j;
	int	start;

	i = 0;
	j = 0;
	while (s[i])
	{
		while (s[i] == c)
			i++;
		if (s[i])
		{
			start = i;
			while (s[i] && s[i] != c)
				i++;
			ptr[j] = get_word(s, start, i);
			if (!ptr[j])
				return (free_all(ptr, j));
			j++;
		}
	}
	ptr[j] = NULL;
	return (ptr);
}

char	**ft_split(char const *s, char c)
{
	char	**ptr;

	if (!s)
		return (NULL);
	ptr = malloc(sizeof(char *) * (count_words(s, c) + 1));
	if (!ptr)
		return (NULL);
	return (fill_split(s, c, ptr));
}
