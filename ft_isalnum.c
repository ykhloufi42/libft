/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykhloufi <ykhloufi@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 12:51:55 by ykhloufi          #+#    #+#             */
/*   Updated: 2026/11/11 12:51:59 by ykhloufi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int ft_isalnum(int c)
{
    if((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z') || (c >= '0' && c <= '9'))
    {
        return (1);
    } else {
        return (0);
    }
}

int main()
{
    char c = '-';

    if(ft_isalnum(c))
    {
        printf("Le caractere (%c) est bien un caractere alphanumerique", c);
    }else {
        printf("Le caractere (%c) n'est pas un caractere alphanumerique", c);
    }
    printf("\n");
    return (0);
}
