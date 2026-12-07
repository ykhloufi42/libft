/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykhloufi <ykhloufi@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 18:21:37 by ykhloufi          #+#    #+#             */
/*   Updated: 2026/12/02 18:21:41 by ykhloufi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_intlen(long nb)
{
	int	len;

	len = 0;
	if (nb <= 0)
	{
		len = 1;
	}
	while (nb != 0)
	{
		nb = nb / 10;
		len++;
	}
	return (len);
}

char	*ft_itoa(int n)
{
	long	nb;
	size_t	len;
	char	*str;

	nb = n;
	len = ft_intlen(n);
	str = malloc(len + 1);
	if (!str)
		return (NULL);
	str[len] = '\0';
	if (nb == 0)
		str[0] = '0';
	if (nb < 0)
	{
		str[0] = '-';
		nb = -nb;
	}
	while (nb > 0)
	{
		len--;
		str[len] = (nb % 10) + '0';
		nb = nb / 10;
	}
	return (str);
}

// #include <limits.h>
/*int	main(void)
{
	char	*res;

	res = ft_itoa(0);
	printf("0           -> %s\n", res);
	free(res);
	res = ft_itoa(-42);
	printf("-42         -> %s\n", res);
	free(res);
	res = ft_itoa(INT_MAX);
	printf("2147483647  -> %s\n", res);
	free(res);
	res = ft_itoa(INT_MIN);
	printf("-2147483648 -> %s\n", res);
	free(res);
	return (0);
}*/
