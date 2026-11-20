/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykhloufi <ykhloufi@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 14:39:21 by ykhloufi          #+#    #+#             */
/*   Updated: 2026/11/20 14:39:25 by ykhloufi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	int	i;

	i = 0;
	while (s[i] != '\0')
	{
		if (s[i] == (char)c)
			return ((char *)&s[i]);
		i++;
	}
	if ((char)c == '\0')
		return ((char *)&s[i]);
	return (NULL);
}

/*int	main(void)
{
	char	*str;

	str = "Bonjour";
	printf("strchr    : %p\n", (void *)strchr(str, 'o'));
	printf("ft_strchr : %p\n", (void *)ft_strchr(str, 'o'));
	printf("strchr    : %p\n", (void *)strchr(str, 'B' + 256));
	printf("ft_strchr : %p\n", (void *)ft_strchr(str, 'B' + 256));
	return (0);
}*/
