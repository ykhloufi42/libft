/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_toupper.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykhloufi <ykhloufi@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 10:46:17 by ykhloufi          #+#    #+#             */
/*   Updated: 2026/11/13 10:47:09 by ykhloufi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_toupper(int c)
{
	if (c >= 'a' && c <= 'z')
		c -= 32;
	return (c);
}

/*int	main(void)
{
	char	c;

	c = 'a';
	c = ft_toupper(c);
	printf("Le caractere (%c) minuscule est maintenant en majuscule", c);
	printf("\n");
	return (0);
}*/
