/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sabrinalima <sabrinalima@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 12:22:31 by sabrinalima       #+#    #+#             */
/*   Updated: 2026/11/11 11:34:06 by sabrinalima      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "libft.h"

char *ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*newstr;
	size_t	original_len;
	size_t	copyoriginal_len;

	original_len = ft_strlen(s);
	if (start >= original_len)
		return (newstr);
	newstr = malloc(1);
	if (newstr ==  NULL)
		return (NULL);
	newstr[0] = '\0';
	copyoriginal_len = original_len - start;
	if (len < copyoriginal_len)
		copyoriginal_len = len;
	malloc(copyoriginal_len + 1);
	ft_memcpy(newstr, s + start, copyoriginal_len);
}

#include <stdio.h>

int	main(void)
{
	char	*substr;

	substr = ft_substr("42 Lisboa", 3, 6);
	printf("Substring: %s\n", substr);
	free(substr);
	return (0);
}