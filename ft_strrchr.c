/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sabrinalima <sabrinalima@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/24 15:25:39 by sabrinalima       #+#    #+#             */
/*   Updated: 2026/11/10 12:02:41 by sabrinalima      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	size_t	i;
	char	*result;
	unsigned char uc;
	unsigned char si;

	i = 0;
	result = NULL;
	uc = (unsigned char) c;
	while (s[i])
	{
		si = (unsigned char) s[i]; 
		if (si == uc)
		{
			result = (char *)&s[i];
		}
		i++;
	}
	si = (unsigned char) s[i]; 
	if (si == uc)
		result = (char *)&s[i];
	return (result);
}

/*
int	main(void)
{
	printf("%s
", ft_strrchr("banana", 'a'));
	return (0);
}
*/
