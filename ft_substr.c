/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sabrinalima <sabrinalima@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 12:22:31 by sabrinalima       #+#    #+#             */
/*   Updated: 2026/11/12 10:34:28 by sabrinalima      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>
#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*newstr;
	size_t	original_len;
	size_t	copy_len;

	if (s == NULL)
		return (NULL);
	original_len = ft_strlen(s);
	if (start >= original_len)
	{
		newstr = malloc(1);
		if (newstr == NULL)
			return (NULL);
		newstr[0] = '\0';
		return (newstr);
	}
	copy_len = original_len - start;
	if (len < copy_len)
		copy_len = len;
	newstr = malloc(copy_len + 1);
	if (newstr == NULL)
		return (NULL);
	ft_memcpy(newstr, s + start, copy_len);
	newstr[copy_len] = '\0';
	return (newstr);
}

// int	main(void)
// {
// 	char	*result;

// 	result = ft_substr("hello world", 6, 5);
// 	if (result == NULL)
// 		return (1);
// 	printf("%s\n", result);
// 	free(result);
// 	return (0);
// }
