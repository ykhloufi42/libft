/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykhloufi <ykhloufi@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 17:45:22 by ykhloufi          #+#    #+#             */
/*   Updated: 2026/12/01 17:45:25 by ykhloufi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	start;
	size_t	end;

	if (!s1 || !set)
		return (NULL);
	start = 0;
	while (s1[start] && ft_strchr(set, s1[start]))
		start++;
	end = ft_strlen(s1);
	while (end > start && ft_strchr(set, s1[end - 1]))
		end--;
	if (!s1 || !set)
		return (NULL);
	return (ft_substr(s1, start, end - start));
}

/*int	main(void)
{
	char	*s1;
	char	*s2;
	char	*set1;
	char	*set2;
	char	*res1;
	char	*res2;

	s1 = "xxBonjourxx42xx";
	set1 = "xx";
	res1 = ft_strtrim(s1, set1);
	printf("Chaine originale = '%s' avant ft_strtrim\n", s1);
	printf("Chaine modifiée = '%s' après ft_strtrim de '%s'\n\n", res1, set1);
	s2 = "abHello ba";
	set2 = "ab ";
	res2 = ft_strtrim(s2, set2);
	printf("Chaine originale = '%s' avant ft_strtrim\n", s2);
	printf("Chaine modifiée = '%s' après ft_strtrim de '%s'\n\n", res2, set2);
}*/
