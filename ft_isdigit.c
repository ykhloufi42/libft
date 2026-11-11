/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isdigit.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykhloufi <ykhloufi@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 12:48:26 by ykhloufi          #+#    #+#             */
/*   Updated: 2026/11/11 12:48:38 by ykhloufi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int ft_isdigit(int c)
{
    if((c >= '0' && c <= '9'))
    {
        return (1);
    } else {
        return (0);
    }
}

int main()
{
    char c = 'u';

    if(ft_isdigit(c))
    {
        printf("Le caractere (%c) est bien un nombre", c);
    }else {
        printf("Le caractere (%c) n'est pas un nombre", c);
    }
    printf("\n");
    return (0);
}
