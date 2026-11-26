/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykhloufi <ykhloufi@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 11:26:34 by ykhloufi          #+#    #+#             */
/*   Updated: 2026/11/26 11:26:37 by ykhloufi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dst, const void *src, size_t len)
{
	unsigned char		*d;
	const unsigned char	*s;

	if (!dst && !src)
		return (NULL);
	d = (unsigned char *)dst;
	s = (const unsigned char *)src;
	if (d > s)
	{
		while (len > 0)
		{
			len--;
			d[len] = s[len];
		}
	}
	else
		ft_memcpy(dst, src, len);
	return (dst);
}

/*int	main(void)
{
	char	str1[] = "ABCDEF";
	char	str2[] = "ABCDEF";

	memmove(str1 + 2, str1, 4);
	ft_memmove(str2 + 2, str2, 4);
	printf("VRAIE : %s\n", str1); // Affiche "ABABCD"
	printf("MIENNE: %s\n", str2); // Doit afficher "ABABCD"
	return (0);
}*/
