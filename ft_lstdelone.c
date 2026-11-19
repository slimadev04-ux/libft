/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sabrinalima <sabrinalima@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 11:30:54 by sabrinalima       #+#    #+#             */
/*   Updated: 2026/11/18 11:38:08 by sabrinalima      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstdelone(t_list *lst, void (*del)(void *))
{
	if (lst == NULL)
		return ;
	del(lst->content);
	free(lst);
}

// #include <stdio.h>

// int	main(void)
// {
// 	t_list	*node;

// 	node = ft_lstnew(ft_strdup("Ola Libft"));
// 	if (!node)
// 		return (1);
// 	printf("Antes de eliminar: %s\n", (char *)node->content);
// 	ft_lstdelone(node, free);
// 	printf("Nada mais, eliminado com sucesso!\n");
// 	return (0);
// }