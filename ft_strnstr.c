/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sabrinalima <sabrinalima@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 21:06:33 by sabrinalima       #+#    #+#             */
/*   Updated: 2026/11/10 12:02:41 by sabrinalima      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	len_little;
	size_t	len_big;
	size_t	len_cmp;

	len_little = ft_strlen(little);
	len_big = 0;
	if (len_little == 0)
		return ((char *)big);
	if (len < len_little)
		return (NULL);
	while (len_big <= len - len_little && big[len_big] != '\0')
	{
		len_cmp = 0;
		while (len_cmp < len_little && big[len_big + len_cmp] != '\0'
			&& big[len_big + len_cmp] == little[len_cmp])
			len_cmp++;
		if (len_cmp == len_little)
			return ((char *)&big[len_big]);
		len_big++;
	}
	return (NULL);
}

/*
int	main(void)
{
	printf("%s\n", ft_strnstr("abcdef", "cd", 6));
	return (0);
}
*/
