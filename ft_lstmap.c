/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykhloufi <ykhloufi@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 10:42:59 by ykhloufi          #+#    #+#             */
/*   Updated: 2026/12/09 10:43:00 by ykhloufi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*new_list;
	t_list	*new_node;
	void	*new_content;

	new_list = NULL;
	if (!lst || !f || !del)
		return (NULL);
	while (lst)
	{
		new_content = f(lst->content);
		new_node = ft_lstnew(new_content);
		if (!new_node)
		{
			del(new_content);
			ft_lstclear(&new_list, del);
			return (NULL);
		}
		ft_lstadd_back(&new_list, new_node);
		lst = lst->next;
	}
	return (new_list);
}

/*void	*f_dup_majuscule(void *content)
{
	char	*nouvelle_str;
	int		i;

	nouvelle_str = ft_strdup((char *)content);
	if (!nouvelle_str)
		return (NULL);
	i = 0;
	while (nouvelle_str[i])
	{
		if (nouvelle_str[i] >= 'a' && nouvelle_str[i] <= 'z')
			nouvelle_str[i] -= 32;
		i++;
	}
	return (nouvelle_str);
}

int	main(void)
{
	t_list	*originale;
	t_list	*copie_maj;

	originale = NULL;
	ft_lstadd_back(&originale, ft_lstnew(ft_strdup("wagon un")));
	ft_lstadd_back(&originale, ft_lstnew(ft_strdup("wagon deux")));
	// On cree la nouvelle liste transformee
	copie_maj = ft_lstmap(originale, &f_dup_majuscule, &free);
	printf("Originale (intacte) : %s -> %s\n",
		(char *)originale->content, (char *)originale->next->content);
	printf("Nouvelle (mappee)   : %s -> %s\n",
		(char *)copie_maj->content, (char *)copie_maj->next->content);
	// On nettoie les deux listes separement
	ft_lstclear(&originale, &free);
	ft_lstclear(&copie_maj, &free);
	return (0);
}*/
