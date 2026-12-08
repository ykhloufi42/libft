/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykhloufi <ykhloufi@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 13:27:17 by ykhloufi          #+#    #+#             */
/*   Updated: 2026/12/08 13:27:19 by ykhloufi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstdelone(t_list *lst, void (*del)(void *))
{
	if (!lst || !del)
		return ;
	del(lst->content);
	free(lst);
}

/*int	main(void)
{
	t_list	*wagon;
	char	*texte;

	// On alloue du texte avec malloc pour pouvoir le free ensuite
	texte = ft_strdup("Contenu a supprimer");
	wagon = ft_lstnew(texte);
	printf("Avant suppression : %s\n", (char *)wagon->content);
	//On passe la fonction free standard comme fonction 'del'
	ft_lstdelone(wagon, &free);
	wagon = NULL;
	printf("Apres suppression : wagon libere sans crash !\n");
	return (0);
	// cc -Wall -Wextra -Werror ft_lstdelone.c ft_lstnew.c ft_strdup.c 
	// ft_strlen.c && ./a.out
	// valgrind ./a.out : doit afficher All heap blocks were freed..., 
	// ce qui prouve que texte et wagon ont bien été détruits tous les deux.
}*/
