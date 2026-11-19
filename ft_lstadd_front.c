/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstaad_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sabrinalima <sabrinalima@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 10:32:57 by sabrinalima       #+#    #+#             */
/*   Updated: 2026/11/18 10:48:16 by sabrinalima      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	if (!lst || !new)
		return ;
	new->next = *lst;
	*lst = new;
}

// #include <stdio.h>

// int	main(void)
// {
// 	t_list	*list;
// 	t_list	*node;

// 	list = ft_lstnew("Segundo");
// 	node = ft_lstnew("Primeiro");
// 	ft_lstadd_front(&list, node);

// 	printf("Primeiro: %s\n", (char *)list->content);
// 	printf("Segundo: %s\n", (char *)list->next->content);

// 	free(list->next);
// 	free(list);
// 	return (0);
// }