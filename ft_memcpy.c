/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sabrinalima <sabrinalima@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/14 12:06:02 by sabrinalima       #+#    #+#             */
/*   Updated: 2026/11/10 12:08:40 by sabrinalima      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *restrict dst, const void *restrict src, size_t n)
{
	void				*original;
	unsigned char		*ptr;
	const unsigned char	*s;
	size_t				counter;

	original = dst;
	ptr = (unsigned char *)dst;
	s = (const unsigned char *)src;
	counter = 0;
	while (counter < n)
	{
		*ptr = *s;
		ptr++;
		s++;
		counter++;
	}
	return (original);
}

/*
int	main(void)
{
	char src[] = "abcdef";
	char dst[10] = "xxxxx";
	ft_memcpy(dst, src, 3);
	printf("%s
", dst);
	return (0);
}
*/
