/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putchar_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sabrinalima <sabrinalima@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 10:46:02 by sabrinalima       #+#    #+#             */
/*   Updated: 2026/11/28 17:34:26 by sabrinalima      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putchar_fd(char c, int fd)
{
	return (write(fd, &c, 1));
}

// int main(void)
// {
//     ft_putchar_fd('A', 1);
//     ft_putchar_fd('\n', 1);
//     ft_putchar_fd('B', 2);
//     return (0);
// }