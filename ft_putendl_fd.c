/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putendl_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sabrinalima <sabrinalima@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 11:14:14 by sabrinalima       #+#    #+#             */
/*   Updated: 2026/11/16 12:14:23 by sabrinalima      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putendl_fd(char *s, int fd)
{
	if (s != NULL)
	{
		ft_putstr_fd(s, fd);
		ft_putchar_fd('\n', fd);
	}
}

// int	main()
// {
// 	ft_putendl_fd("Olá, 42!", 1);
// 	ft_putendl_fd("Segunda linha", 1);
// 	ft_putendl_fd(NULL, 1);
// 	return (0);
// }