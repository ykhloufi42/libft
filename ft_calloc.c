/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykhloufi <ykhloufi@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 14:07:40 by ykhloufi          #+#    #+#             */
/*   Updated: 2026/11/26 14:07:43 by ykhloufi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t count, size_t size)
{
	void	*ptr;

	if ((size != 0) && count > (size_t)-1 / size)
		return (NULL);
	ptr = malloc(count * size);
	if (!ptr)
		return (NULL);
	ft_bzero(ptr, count * size);
	return (ptr);
}

/*int main(void)
{
	int	*tab1;
	int	*tab2;

	tab1 = calloc(4, sizeof(int));
	tab2 = ft_calloc(4, sizeof(int));
	printf("VRAIE : %d %d\n", tab1[0], tab1[3]); // Affiche "0 0"
	printf("MIENNE: %d %d\n", tab2[0], tab2[3]); // Doit afficher "0 0"
	free(tab1);
	free(tab2);
	return (0);
}*/
