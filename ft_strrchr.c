/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykhloufi <ykhloufi@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 15:16:41 by ykhloufi          #+#    #+#             */
/*   Updated: 2026/11/20 15:16:45 by ykhloufi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	int		i;
	char	*result;

	i = 0;
	result = NULL;
	while (s[i] != '\0')
	{
		if (s[i] == (char)c)
			result = (char *)&s[i];
		i++;
	}
	if ((char)c == '\0')
		return ((char *)&s[i]);
	return (result);
}

/*int	main(void)
{
	char	*str;

	str = "Bonjour";
	printf("strchr    : %p\n", (void *)strchr(str, 'o'));
	printf("strrchr    : %p\n", (void *)strrchr(str, 'o'));
	printf("ft_strchr : %p\n", (void *)ft_strrchr(str, 'o'));
	return (0);
}*/
