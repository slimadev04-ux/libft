/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sabrinalima <sabrinalima@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 11:08:16 by sabrinalima       #+#    #+#             */
/*   Updated: 2026/11/18 11:16:17 by sabrinalima      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	if (lst == NULL)
		return (NULL);
	while (lst->next != NULL)
		lst = lst->next;
	return (lst);
}

// #include <stdio.h>

// int	main(void)
// {
// 	t_list	*list;
// 	t_list	*last;
// 	t_list	*single;

// 	list = ft_lstnew("Joao");
// 	list->next = ft_lstnew("Maria");
// 	list->next->next = ft_lstnew("Pedro");

// 	last = ft_lstlast(list);
// 	printf("Ultimo elemento: %s\n", (char *)last->content);

// 	single = ft_lstnew("Ana");
// 	last = ft_lstlast(single);
// 	printf("Lista de um no: %s\n", (char *)last->content);

// 	printf("Lista vazia: %p\n", (void *)ft_lstlast(NULL));

// 	free(list->next->next);
// 	free(list->next);
// 	free(list);
// 	free(single);
// 	return (0);
// }