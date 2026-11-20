/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isascii.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykhloufi <ykhloufi@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 18:28:29 by ykhloufi          #+#    #+#             */
/*   Updated: 2026/11/11 18:28:33 by ykhloufi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isascii(int c)
{
	if (c >= 0 && c <= 127)
	{
		return (1);
	}
	else
	{
		return (0);
	}
}

/*int	main(void)
{
	int	c;

	c = 127;
	if (ft_isascii(c))
	{
		printf("Le caractere %d est bien un caractere ASCII", c);
	}
	else
	{
		printf("Le caractere %d n'est pas un caractere ASCII", c);
	}
	printf("\n");
	return (0);
}*/
