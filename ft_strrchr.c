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

	i = 0;
	result = NULL;
	while (s[i] != '\0')
	{
		if (s[i] == c)
		{
			result = (char *)&s[i];
		}
		i++;
	}
	if (s[i] == c)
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
