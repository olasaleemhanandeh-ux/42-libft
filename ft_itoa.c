/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ohanande <ohanande@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/23 17:05:28 by ohanande          #+#    #+#             */
/*   Updated: 2026/09/23 17:35:39 by ohanande         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	count_digits(long n)
{
	int	len;

	len = 0;
	if (n <= 0)
	{
		len++;
		if (n < 0)
			n = -n;
	}
	while (n > 0)
	{
		len++;
		n /= 10;
	}
	return (len);
}

char	*ft_itoa(int n)
{
	char	*s;
	long	n_long;
	int		len;

	n_long = n;
	len = count_digits(n_long);
	s = (char *)malloc((len + 1) * sizeof(char));
	if (!s)
		return (NULL);
	s[len] = '\0';
	if (n_long == 0)
		s[0] = '0';
	if (n_long < 0)
	{
		s[0] = '-';
		n_long = -n_long;
	}
	while (n_long > 0)
	{
		len--;
		s[len] = (n_long % 10) + '0';
		n_long /= 10;
	}
	return (s);
}
