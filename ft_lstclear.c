/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sabrinalima <sabrinalima@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 11:38:21 by sabrinalima       #+#    #+#             */
/*   Updated: 2026/11/18 11:50:58 by sabrinalima      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*next_node;

	if (*lst == NULL)
		return ;
	while (*lst != NULL)
	{
		next_node = (*lst)->next;
		ft_lstdelone(*lst, del);
		*lst = next_node;
	}
}

// #include <stdio.h>

// int	main(void)
// {
// 	t_list	*list;

// 	list = ft_lstnew(ft_strdup("Joao"));
// 	list->next = ft_lstnew(ft_strdup("Maria"));
// 	list->next->next = ft_lstnew(ft_strdup("Pedro"));

// 	printf("Tamanho antes: %d\n", ft_lstsize(list));

// 	ft_lstclear(&list, free);

// 	printf("Lista depois: %p\n", (void *)list);
// 	printf("Tamanho depois: %d\n", ft_lstsize(list));

// 	ft_lstclear(&list, free);
// 	printf("Lista vazia: %p\n", (void *)list);
// 	return (0);
// }