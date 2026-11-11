/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalpha.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykhloufi <ykhloufi@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 16:38:29 by ykhloufi          #+#    #+#             */
/*   Updated: 2026/11/10 16:38:57 by ykhloufi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int ft_isalpha(int c)
{
    if((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z'))
    {
        return (1);
    } else {
        return (0);
    }
}

int main()
{
    char c = 'a';

    if(ft_isalpha(c))
    {
        printf("Le caractere (%c) est bien une lettre de l'alphabet", c);
    }else {
        printf("Le caractere (%c) n'est pas une lettre de l'alphabet", c);
    }
    printf("\n");
    return (0);
}