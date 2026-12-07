/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykhloufi <ykhloufi@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 18:54:03 by ykhloufi          #+#    #+#             */
/*   Updated: 2026/12/07 18:54:05 by ykhloufi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	if (!lst || !new)
		return ;
	new->next = *lst;
	*lst = new;
}

/*int	main(void)
{
	t_list	*liste;
	t_list	*wagon1;
	t_list	*wagon2;

	wagon1 = ft_lstnew("Wagon 1 (fin)");
	wagon2 = ft_lstnew("Wagon 2 (devant)");
	liste = wagon1;
	ft_lstadd_front(&liste, wagon2);
	printf("1er wagon : %s\n", (char *)liste->content);
	printf("2e wagon  : %s\n", (char *)liste->next->content);
	free(wagon1);
	free(wagon2);
	return (0);
}*/
