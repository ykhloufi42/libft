/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykhloufi <ykhloufi@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 13:44:21 by ykhloufi          #+#    #+#             */
/*   Updated: 2026/12/08 13:44:24 by ykhloufi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*tmp;

	if (!lst || !del)
		return ;
	while (*lst)
	{
		tmp = (*lst)->next;
		ft_lstdelone(*lst, del);
		*lst = tmp;
	}
	*lst = NULL;
}

/*int	main(void)
{
	t_list	*liste;

	liste = NULL;
	// On cree 3 wagons avec du texte alloue via ft_strdup
	ft_lstadd_back(&liste, ft_lstnew(ft_strdup("Wagon 1")));
	ft_lstadd_back(&liste, ft_lstnew(ft_strdup("Wagon 2")));
	ft_lstadd_back(&liste, ft_lstnew(ft_strdup("Wagon 3")));
	printf("Avant clear : liste = %p, premier = %s\n",
		(void *)liste, (char *)liste->content);
	// On supprime toute la liste
	ft_lstclear(&liste, &free);
	printf("Apres clear : liste = %p\n", (void *)liste);
	return (0);
}*/
