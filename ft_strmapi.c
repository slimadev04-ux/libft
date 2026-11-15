/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sabsilva <sabsilva@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-11-15 16:04:36 by sabsilva          #+#    #+#             */
/*   Updated: 2026-11-15 16:04:36 by sabsilva         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>
#include <stdlib.h>

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	char	*result;
	size_t	i;

	i = 0;
	if (s == NULL)
		return (NULL);
	result = malloc(ft_strlen(s) + 1);
	if (result == NULL)
		return (NULL);
	while (s[i] != '\0')
	{
		result[i] = f(i, s[i]);
		i++;
	}
	result[i] = '\0';
	return (result);
}

//#include <stdio.h>

//static	char	test_map(unsigned int index, char c)
//{
//	(void)index;
//	return (ft_toupper(c));
//}

//int	main(void)
//{
//	char	*result;

//	result = ft_strmapi("libft", test_map);
//	if (result == NULL)
//		return (1);
//	printf("%s\n", result);
//	free(result);
//	return (0);
//}
