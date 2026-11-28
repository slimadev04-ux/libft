/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sabrinalima <sabrinalima@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 10:49:24 by sabrinalima       #+#    #+#             */
/*   Updated: 2026/11/18 11:08:12 by sabrinalima      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

unsigned int	ft_lstsize(t_list *lst)
{
	unsigned int	count;

	count = 0;
	while (lst != NULL)
	{
		count++;
		lst = lst->next;
	}
	return (count);
}

// #include <stdio.h>

// int	main(void)
// {
// 	t_list	*list;

// 	list = ft_lstnew("Primeiro");
// 	list->next = ft_lstnew("Segundo");
// 	list->next->next = ft_lstnew("Terceiro");

// 	printf("Tamanho da lista: %d\n", ft_lstsize(list));
// 	printf("Lista NULL: %d\n", ft_lstsize(NULL));

// 	free(list->next->next);
// 	free(list->next);
// 	free(list);
// 	return (0);
// }