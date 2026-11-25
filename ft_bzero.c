/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykhloufi <ykhloufi@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 17:58:32 by ykhloufi          #+#    #+#             */
/*   Updated: 2026/11/24 17:58:38 by ykhloufi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *s, size_t n)
{
	ft_memset(s, 0, n);
}

/*int	main(void)
{
	char	str[] = "Bonjour";

	ft_bzero(str, 3);
	// Les 3 premières cases contiennent maintenant '\0' (0)
	// La 4ème case (index 3) contient toujours 'j' !
	printf("Idx 0 = %d | Idx 3 = '%c' | Suite = %s\n", str[0], str[3], &str[3]);
	return (0);
}*/
