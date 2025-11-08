/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mziane <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/26 01:26:00 by mziane            #+#    #+#             */
/*   Updated: 2025/11/06 18:38:04 by mziane           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	char	a;
	char	*ptr;

	ptr = NULL;
	a = (char)c;
	while (*s)
	{
		if (*s == a)
			ptr = (char *)s;
		s++;
	}
	if (*s == a)
		return ((char *)s);
	return (ptr);
}
