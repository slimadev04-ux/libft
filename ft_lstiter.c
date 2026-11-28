/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sabrinalima <sabrinalima@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 11:51:40 by sabrinalima       #+#    #+#             */
/*   Updated: 2026/11/18 11:59:12 by sabrinalima      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstiter(t_list *lst, void (*f)(void *))
{
	if (lst == NULL)
		return ;
	while (lst != NULL)
	{
		f(lst->content);
		lst = lst->next;
	}
}

// #include <stdio.h>

// void	to_uppercase(void *content)
// {
// 	char	*str;
// 	int		i;

// 	str = (char *)content;
// 	i = 0;
// 	while (str[i])
// 	{
// 		str[i] = ft_toupper(str[i]);
// 		i++;
// 	}
// }

// int	main(void)
// {
// 	t_list	*list;
// 	t_list	*current;

// 	list = ft_lstnew(ft_strdup("joao"));
// 	list->next = ft_lstnew(ft_strdup("maria"));
// 	list->next->next = ft_lstnew(ft_strdup("pedro"));

// 	ft_lstiter(list, to_uppercase);
// 	current = list;
// 	while (current != NULL)
// 	{
// 		printf("%s\n", (char *)current->content);
// 		current = current->next;
// 	}
// 	ft_lstclear(&list, free);
// 	return (0);
// }