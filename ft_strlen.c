/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykhloufi <ykhloufi@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 18:58:16 by ykhloufi          #+#    #+#             */
/*   Updated: 2026/11/11 18:58:20 by ykhloufi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

size_t	ft_strlen(const char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
		i++;
	return (i);
}

/*int	main(void)
{
	char	*str;
	int		size;

	str = "Hello";
	size = ft_strlen(str);
	printf("La longueur de la chaine (%s) est de (%d) caractere", str, size);
	printf("\n");
	return (0);
}*/
