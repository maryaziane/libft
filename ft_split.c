/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mziane <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/26 01:16:24 by mziane            #+#    #+#             */
/*   Updated: 2025/10/26 01:31:50 by mziane           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

static int	count_word(const char *s, char c)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (s[i])
	{
		if (s[i] != c && (s[i + 1] == c || s[i + 1] == '\0'))
			count++;
		i++;
	}
	return (count);
}

static size_t	lenght_word(char const *str, char c)
{
	size_t	len;

	len = 0;
	while (*str && *str != c)
	{
		str++;
		len++;
	}
	return (len);
}

static void	free_str(char **str, size_t i)
{
	while (i > 0)
	{
		i--;
		free(str[i]);
	}
	free(str);
}

static char	**allocate_str(char const *s, char **str, char c, size_t n)
{
	size_t	i;
	size_t	j;

	j = 0;
	i = 0;
	while (j < n)
	{
		while (s[i] && s[i] == c)
			i++;
		str[j] = ft_substr(s, i, lenght_word(&s[i], c));
		if (!str[j])
		{
			free_str(str, j);
			return (0);
		}
		while (s[i] && s[i] != c)
			i++;
		j++;
	}
	str[j] = 0;
	return (str);
}

char	**ft_split(char const *s, char c)
{
	size_t	n;
	char	**p;

	if (!s)
		return (NULL);
	n = count_word(s, c);
	p = (char **)malloc((n + 1) * sizeof(char *));
	if (!p)
		return (NULL);
	p = allocate_str(s, p, c, n);
	return (p);
}
