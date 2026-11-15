/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sabrinalima <sabrinalima@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 12:35:19 by sabrinalima       #+#    #+#             */
/*   Updated: 2026/11/11 13:21:37 by sabrinalima      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	z1;
	size_t	z2;
	char	*copy;

	z1 = ft_strlen(s1);
	z2 = ft_strlen(s2);
	copy = malloc(z1 + z2 + 1);
	if (copy == NULL)
		return (NULL);
	ft_memcpy(copy, s1, z1);
	ft_memcpy(copy + z1, s2, z2);
	copy[z1 + z2] = '\0';
	return (copy);
}

// #include <stdio.h>
// int main(void)
// {
//     char *result;

//     result = ft_strjoin("42 ", "Porto");
//     printf("%s\n", result);
//     free(result);
//     return (0);
// }