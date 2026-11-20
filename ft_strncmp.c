/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykhloufi <ykhloufi@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 18:25:34 by ykhloufi          #+#    #+#             */
/*   Updated: 2026/11/20 18:25:37 by ykhloufi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	i;

	i = 0;
	if (n == 0)
	{
		return (0);
	}
	while (i < n)
	{
		if (s1[i] != s2[i])
		{
			return ((unsigned char)s1[i] - (unsigned char)s2[i]);
		}
		if (s1[i] == '\0')
		{
			return (0);
		}
		i++;
	}
	return (0);
}

/*int	main(void)
{
	char	*s1;
	char	*s2;
	size_t	n;

	n = 3;
	s1 = "abc";
	s2 = "abc";
	printf("strncmp renvoie : %d\n\n", strncmp(s1, s2, n));
	printf("ft_strncmp renvoie : %d\n", ft_strncmp(s1, s2, n));
	return (0);
}*/
