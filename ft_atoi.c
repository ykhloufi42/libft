/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykhloufi <ykhloufi@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 14:51:55 by ykhloufi          #+#    #+#             */
/*   Updated: 2026/11/18 14:51:58 by ykhloufi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_atoi(const char *nptr)
{
	int	pos;
	int	sign;
	int	result;

	pos = 0;
	sign = 1;
	result = 0;
	while (nptr[pos] == ' ' || (nptr[pos] >= '\t' && nptr[pos] <= '\r'))
		pos++;
	if (nptr[pos] == '-')
	{
		sign = -1;
		pos++;
	}
	else if (nptr[pos] == '+')
	{
		pos++;
	}
	while (nptr[pos] >= '0' && nptr[pos] <= '9')
	{
		result = result * 10 + (nptr[pos] - '0');
		pos++;
	}
	return (result * sign);
}

/*int	main(void)
{
	char	*str;
	char	*str2;
	char	*str3;
	char	*str4;
	char	*str5;
	char	*str6;

	str = "	-245abc";
	str2 = "+78";
	str3 = "abc78";
	str4 = "12 34";
	str5 = "0";
	str6 = "-0";
	printf("atoi	: %d\n", atoi(str));
	printf("atoi	: %d\n", atoi(str2));
	printf("atoi	: %d\n", atoi(str3));
	printf("atoi	: %d\n", atoi(str4));
	printf("atoi	: %d\n", atoi(str5));
	printf("atoi	: %d\n\n", atoi(str6));
	printf("ft_atoi	: %d\n", ft_atoi(str));
	printf("ft_atoi	: %d\n", ft_atoi(str2));
	printf("ft_atoi	: %d\n", ft_atoi(str3));
	printf("ft_atoi	: %d\n", ft_atoi(str4));
	printf("ft_atoi	: %d\n", ft_atoi(str5));
	printf("ft_atoi	: %d\n", ft_atoi(str6));
	return (0);
}*/
