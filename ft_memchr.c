/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykhloufi <ykhloufi@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 15:25:59 by ykhloufi          #+#    #+#             */
/*   Updated: 2026/11/25 15:26:02 by ykhloufi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	const unsigned char	*ptr;
	size_t				i;

	ptr = (const unsigned char *)s;
	i = 0;
	while (i < n)
	{
		if (ptr[i] == (unsigned char)c)
		{
			return ((void *)&ptr[i]);
		}
		i++;
	}
	return (NULL);
}

/*int	main(void)
{
	char	str[] = "Bonjour tout le monde";
	char	*res;

	res = memchr(str, 't', 15);
	printf("Résultat memchr : %s\n", res);
	printf("Résultat ft_memchr : %s\n", res);
	return (0);
}*/
