/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mziane <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/26 01:06:04 by mziane            #+#    #+#             */
/*   Updated: 2025/11/06 12:56:35 by mziane           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_len(int nb)
{
	long	n;
	int		i;

	n = nb;
	if (n <= 0)
		i = 1;
	else
		i = 0;
	if (n < 0)
		n = -n;
	while (n > 0)
	{
		i++;
		n /= 10;
	}
	return (i);
}

char	*ft_itoa(int n)
{
	long		nbr;
	int			len;
	char		*tab;

	nbr = n;
	len = ft_len(nbr);
	tab = malloc(len + 1);
	if (!tab)
		return (NULL);
	tab[len] = '\0';
	if (nbr < 0)
	{
		tab[0] = '-';
		nbr = -nbr;
	}
	while (len > 0)
	{
		len--;
		if (tab[len] == '-')
			return (tab);
		tab[len] = nbr % 10 + '0';
		nbr /= 10;
	}
	return (tab);
}
