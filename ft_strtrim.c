/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sabrinalima <sabrinalima@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 10:34:50 by sabrinalima       #+#    #+#             */
/*   Updated: 2026/11/13 11:29:11 by sabrinalima      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>
#include <stdlib.h>

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	inicio;
	size_t	fim;

	inicio = 0;
	fim = ft_strlen(s1);
	while (s1[inicio] && ft_strchr(set, s1[inicio]))
		inicio++;
	while (fim > inicio && ft_strchr(set, s1[fim - 1]))
		fim--;
	return (ft_substr(s1, inicio, fim - inicio));
}

#ifdef FT_STRTRIM_TEST
int	main(void)
{
	char	*result;

	result = ft_strtrim("  x hello world x  ", " x");
	if (result == NULL)
		return (1);
	printf("%s\n", result);
	free(result);
	return (0);
}
#endif