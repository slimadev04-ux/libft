/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sabrinalima <sabrinalima@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/24 14:45:04 by sabrinalima       #+#    #+#             */
/*   Updated: 2026/11/20 13:58:19 by sabrinalima      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	size_t			i;
	unsigned char	uc;
	unsigned char	si;

	i = 0;
	uc = (unsigned char) c;
	while (s[i] != '\0')
	{
		si = (unsigned char) s[i];
		if (si == uc)
			return ((char *)&s[i]);
		i++;
	}
	si = (unsigned char) s[i];
	if (si == uc)
		return ((char *)&s[i]);
	return (NULL);
}

/*
int	main(void)
{
	printf("%s
", ft_strchr("abcdef", 'd'));
	return (0);
}
*/