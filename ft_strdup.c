/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykhloufi <ykhloufi@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 17:33:02 by ykhloufi          #+#    #+#             */
/*   Updated: 2026/11/26 17:33:06 by ykhloufi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	char	*dup;
	size_t	len;

	len = ft_strlen(s);
	dup = malloc(len + 1);
	if (!dup)
		return (NULL);
	ft_memcpy(dup, s, len + 1);
	return (dup);
}

/*int main(void)
{
	char	*s1 = "Examen vendredi !";
	char	*vrai;
	char	*mien;

	vrai = strdup(s1);
	mien = ft_strdup(s1);
	printf("VRAIE : %s\n", vrai);
	printf("MIENNE: %s\n", mien);
	free(vrai);
	free(mien);
	return (0);
}*/