/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykhloufi <ykhloufi@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 19:17:24 by ykhloufi          #+#    #+#             */
/*   Updated: 2026/12/07 19:17:27 by ykhloufi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

unsigned int	ft_lstsize(t_list *lst)
{
	unsigned int	count;

	count = 0;
	while (lst)
	{
		count++;
		lst = lst->next;
	}
	return (count);
}

/*int main(void)
{
	t_list	*liste;
	t_list	*w1;
	t_list	*w2;
	t_list	*w3;

	liste = NULL;
	printf("Taille liste vide   : %u\n", ft_lstsize(liste));
	w1 = ft_lstnew("Wagon 1");
	w2 = ft_lstnew("Wagon 2");
	w3 = ft_lstnew("Wagon 3");
	ft_lstadd_front(&liste, w1);
	ft_lstadd_front(&liste, w2);
	ft_lstadd_front(&liste, w3);
	printf("Taille avec 3 wagons : %u\n", ft_lstsize(liste));
	free(w1);
	free(w2);
	free(w3);
	return (0);
}*/
