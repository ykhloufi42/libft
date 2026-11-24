/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykhloufi <ykhloufi@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 19:34:48 by ykhloufi          #+#    #+#             */
/*   Updated: 2026/11/20 19:34:51 by ykhloufi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dst, const char *src, size_t size)
{
	size_t	i;

	i = 0;
	if (size > 0)
	{
		while (src[i] && i < size - 1)
		{
			dst[i] = src[i];
			i++;
		}
		dst[i] = '\0';
	}
	return (ft_strlen(src));
}

/*int	main(void)
{
	char	*src;
	char	dst1[5];
	char	dst2[5];

	src = "Bonjour";
	printf("Vraie strlcpy : %zu | dst = %s\n", strlcpy(dst1, src, 5), dst1);
	printf("Ma ft_strlcpy : %zu | dst = %s\n", ft_strlcpy(dst2, src, 5), dst2);
	return (0);
}*/
