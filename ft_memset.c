/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sabrinalima <sabrinalima@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/12 16:12:16 by sabrinalima       #+#    #+#             */
/*   Updated: 2026/11/10 12:08:22 by sabrinalima      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *b, int c, size_t len)
{
	unsigned char	*ptr;
	void			*original;
	size_t			counter;

	original = b;
	ptr = (unsigned char *)b;
	counter = 0;
	while (counter < len)
	{
		*ptr = (unsigned char)c;
		ptr++;
		counter++;
	}
	return (original);
}

/*
int	main(void)
{
	char s[] = "abcde";
	printf("%s
", (char *)ft_memset(s, '*', 3));
	return (0);
}
*/
