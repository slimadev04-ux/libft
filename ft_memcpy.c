/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sabrinalima <sabrinalima@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/14 12:06:02 by sabrinalima       #+#    #+#             */
/*   Updated: 2026/11/20 12:16:03 by sabrinalima      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char		*dst;
	const unsigned char	*srcc;

	dst = (unsigned char *) dest;
	srcc = (const unsigned char *) src;
	if (n > 0 && (!dst || !src))
		return (NULL);
	while (n--)
		*dst++ = *srcc++;
	return (dest);
}

/*
int	main(void)
{
	char src[] = "abcdef";
	char dst[10] = "xxxxx";
	ft_memcpy(dst, src, 3);
	printf("%s", dst);
	return (0);
}*/
