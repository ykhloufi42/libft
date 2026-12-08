/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykhloufi <ykhloufi@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 13:53:52 by ykhloufi          #+#    #+#             */
/*   Updated: 2026/12/08 13:53:55 by ykhloufi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstiter(t_list *lst, void (*f)(void *))
{
	if (!lst || !f)
		return ;
	while (lst)
	{
		f(lst->content);
		lst = lst->next;
	}
}

// Petite fonction de test qui met une chaine en majuscules
/*void	f_majuscule(void *content)
{
	char	*str;
	int		i;

	str = (char *)content;
	i = 0;
	while (str[i])
	{
		if (str[i] >= 'a' && str[i] <= 'z')
			str[i] -= 32;
		i++;
	}
}*/

/*int	main(void)
{
	t_list	*liste;

	liste = NULL;
	// On utilise ft_strdup pour que les chaines soient modifiables
	ft_lstadd_back(&liste, ft_lstnew(ft_strdup("wagon un")));
	ft_lstadd_back(&liste, ft_lstnew(ft_strdup("wagon deux")));
	ft_lstadd_back(&liste, ft_lstnew(ft_strdup("wagon trois")));
	printf("Avant : %s -> %s -> %s\n", (char *)liste->content,
		(char *)liste->next->content, (char *)liste->next->next->content);
	// On applique f_majuscule sur toute la liste
	ft_lstiter(liste, &f_majuscule);
	printf("Apres : %s -> %s -> %s\n", (char *)liste->content,
		(char *)liste->next->content, (char *)liste->next->next->content);
	ft_lstclear(&liste, &free);
	return (0);
}*/
