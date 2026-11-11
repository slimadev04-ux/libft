/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sabrinalima <sabrinalima@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 19:08:26 by sabrinalima       #+#    #+#             */
/*   Updated: 2026/11/10 12:06:56 by sabrinalima      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	size_t				i;
	const unsigned char	*z1;
	const unsigned char	*z2;

	z1 = (const unsigned char *)s1;
	z2 = (const unsigned char *)s2;
	i = 0;
	if (n == 0)
		return (0);
	while (i < n && z1[i] == z2[i])
		i++;
	if (i == n)
		return (0);
	return (z1[i] - z2[i]);
}

/*
int	main(void)
{
	printf("%d
", ft_memcmp("abc", "abd", 3));
	return (0);
}
*/
