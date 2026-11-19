/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sabrinalima <sabrinalima@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 11:22:05 by sabrinalima       #+#    #+#             */
/*   Updated: 2026/11/18 12:34:06 by sabrinalima      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	if (!lst || !new)
		return ;
	if (*lst == NULL)
	{
		*lst = new;
		return ;
	}
	ft_lstlast(*lst)->next = new;
}

// #include <stdio.h>

// int	main(void)
// {
// 	t_list	*list;
// 	t_list	*new_node;
// 	t_list	*empty_list;

// 	list = ft_lstnew("Joao");
// 	list->next = ft_lstnew("Maria");

// 	new_node = ft_lstnew("Pedro");
// 	ft_lstadd_back(&list, new_node);

// 	printf("Primeiro: %s\n", (char *)list->content);
// 	printf("Segundo: %s\n", (char *)list->next->content);
// 	printf("Terceiro: %s\n", (char *)list->next->next->content);
// 	printf("Tamanho: %d\n", ft_lstsize(list));

// 	empty_list = NULL;
// 	new_node = ft_lstnew("Ana");
// 	ft_lstadd_back(&empty_list, new_node);

// 	printf("Lista vazia: %s\n", (char *)empty_list->content);

// 	free(list->next->next);
// 	free(list->next);
// 	free(list);
// 	free(empty_list);
// 	return (0);
// }