/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykhloufi <ykhloufi@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 19:35:28 by ykhloufi          #+#    #+#             */
/*   Updated: 2026/12/07 19:35:30 by ykhloufi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	if (!lst)
		return (NULL);
	while (lst->next)
		lst = lst->next;
	return (lst);
}

/*int	main(void)
{
	t_list	*liste;
	t_list	*dernier;
	t_list	*w1;
	t_list	*w2;
	t_list	*w3;

	liste = NULL;
	printf("Liste vide -> %p\n", (void *)ft_lstlast(liste));
	w1 = ft_lstnew("Wagon 1 (le dernier)");
	w2 = ft_lstnew("Wagon 2 (milieu)");
	w3 = ft_lstnew("Wagon 3 (le premier)");
	ft_lstadd_front(&liste, w1);
	ft_lstadd_front(&liste, w2);
	ft_lstadd_front(&liste, w3);
	dernier = ft_lstlast(liste);
	printf("Dernier wagon -> %s\n", (char *)dernier->content);
	free(w1);
	free(w2);
	free(w3);
	return (0);
}*/
