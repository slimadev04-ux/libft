/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sabsilva <sabsilva@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-11-15 14:20:18 by sabsilva          #+#    #+#             */
/*   Updated: 2026-11-15 14:20:18 by sabsilva         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>
#include <stdlib.h>

static	int	count_digits(long n)
{
	long	num;
	int		count;

	count = 0;
	num = n;
	if (num == 0)
		return (1);
	if (num < 0)
		num = -num;
	while (num)
	{
		num /= 10;
		count++;
	}
	return (count);
}

static	void	fill_digits(char *str, long num, int i)
{
	if (num == 0)
		str[i] = '0';
	while (num > 0)
	{
		str[i] = (num % 10) + '0';
		num /= 10;
		i--;
	}
}

char	*ft_itoa(int n)
{
	char	*str;
	int		digits;
	long	num;
	int		sign;
	int		i;

	num = n;
	sign = 1;
	if (num < 0)
	{
		sign = -1;
		num = -num;
	}
	digits = count_digits(num);
	i = digits - 1;
	if (sign == -1)
		i = digits;
	str = malloc(digits + (sign == -1) + 1);
	if (str == NULL)
		return (NULL);
	if (sign == -1)
		str[0] = '-';
	str[digits + (sign == -1)] = '\0';
	fill_digits(str, num, i);
	return (str);
}

//#include <stdio.h>

//int	main(void)
//{
//	int		values[5];
//	char	*result;
//	size_t	i;

//	values[0] = 0;
//	values[1] = 42;
//	values[2] = -42;
//	values[3] = 2147483647;
//	values[4] = -2147483648;
//	i = 0;
//	while (i < sizeof(values) / sizeof(values[0]))
//	{
//		result = ft_itoa(values[i]);
//		if (result == NULL)
//			return (1);
//		printf("%d -> %s\n", values[i], result);
//		free(result);
//		i++;
//	}
//	return (0);
//}
