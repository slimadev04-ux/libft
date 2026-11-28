/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sabrinalima <sabrinalima@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/15 16:46:47 by sabsilva          #+#    #+#             */
/*   Updated: 2026/11/16 12:14:02 by sabrinalima      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_striteri(char *s, void (*f)(unsigned int, char *))
{
	unsigned int	i;

	i = 0;
	if (!s || !f)
		return ;
	while (s[i])
	{
		f(i, &s[i]);
		i++;
	}
}

// #include <stdio.h>

// static void	to_uppercase(unsigned int index, char *c)
// {
// 	(void)index;
// 	*c = ft_toupper(*c);
// }

// int	main(void)
// {
// 	char	text[] = "libft";

// 	printf("Before: %s\n", text);
// 	ft_striteri(text, to_uppercase);
// 	printf("After:  %s\n", text);
// 	return (0);
// }