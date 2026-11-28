/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sabrinalima <sabrinalima@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 11:02:41 by sabrinalima       #+#    #+#             */
/*   Updated: 2026/11/28 17:34:41 by sabrinalima      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putstr_fd(char *s, int fd)
{
	int	count;
	int	i;

	i = 0;
	count = 0;
	if (s == NULL)
		return (write(fd, "(null)", 6));
	while (s[i])
	{
		write(fd, &s[i], 1);
		i++;
		count++;
	}
	return (count);
}
// int	main(void)
// {
// 	ft_putstr_fd("Ola, tudo bem?!\n", 1);
// 	ft_putstr_fd("Mensagem de erro\n", 2);
// 	ft_putstr_fd(NULL, 1);
// 	return (0);
// }