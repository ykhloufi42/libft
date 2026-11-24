/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykhloufi <ykhloufi@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 11:58:33 by ykhloufi          #+#    #+#             */
/*   Updated: 2026/11/24 11:58:36 by ykhloufi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	dst_len;
	size_t	src_len;
	size_t	i;

	dst_len = ft_strlen(dst);
	src_len = ft_strlen(src);
	if (size <= dst_len)
	{
		return (size + src_len);
	}
	else
	{
		i = 0;
		while (src[i] && (dst_len + i) < (size -1))
		{
			dst[dst_len + i] = src[i];
			i++;
		}
		dst[dst_len + i] = '\0';
	}
	return (dst_len + src_len);
}

/*int	main(void)
{
	char	dst1[8] = "Hi";
	char	dst2[6] = "Hi";
	char	*src;

	src = "Tom";
	printf("strlcat : ret = %zu | dst = '%s'\n", strlcat(dst1, src, 6), dst1);
	printf("ft_strl : ret = %zu | dst = '%s'\n", ft_strlcat(dst2, src, 6), dst2);
	return (0);
}*/
