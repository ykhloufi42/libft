/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isprint.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykhloufi <ykhloufi@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 18:55:04 by ykhloufi          #+#    #+#             */
/*   Updated: 2026/11/11 18:55:10 by ykhloufi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isprint(int c)
{
	if (c >= 32 && c <= 126)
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
	if (ft_isprint(c))
	{
		printf("Le caractere %d est bien un caractere imprimable ASCII", c);
	}
	else
	{
		printf("Le caractere %d n'est pas un caractere imprimable ASCII", c);
	}
	printf("\n");
	return (0);
}*/
