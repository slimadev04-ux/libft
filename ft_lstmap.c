/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sabrinalima <sabrinalima@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 11:59:43 by sabrinalima       #+#    #+#             */
/*   Updated: 2026/11/18 12:40:13 by sabrinalima      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static t_list	*ft_lstmap_error(t_list **new_list, void *content,
		void (*del)(void *))
{
	if (content)
		del(content);
	ft_lstclear(new_list, del);
	return (NULL);
}

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *),
		void (*del)(void *))
{
	t_list	*new_list;
	t_list	*new_node;
	void	*new_content;

	new_list = NULL;
	if (!lst)
		return (NULL);
	while (lst)
	{
		new_content = f(lst->content);
		if (!new_content)
			return (ft_lstmap_error(&new_list, NULL, del));
		new_node = ft_lstnew(new_content);
		if (!new_node)
			return (ft_lstmap_error(&new_list, new_content, del));
		ft_lstadd_back(&new_list, new_node);
		lst = lst->next;
	}
	return (new_list);
}

// #include <stdio.h>

// void	*to_uppercase(void *content)
// {
// 	char	*new_str;
// 	int		i;

// 	new_str = ft_strdup((char *)content);
// 	if (!new_str)
// 		return (NULL);
// 	i = 0;
// 	while (new_str[i])
// 	{
// 		new_str[i] = ft_toupper(new_str[i]);
// 		i++;
// 	}
// 	return (new_str);
// }

// int	main(void)
// {
// 	t_list	*original;
// 	t_list	*new_list;
// 	t_list	*tmp;

// 	original = ft_lstnew(ft_strdup("joao"));
// 	ft_lstadd_back(&original, ft_lstnew(ft_strdup("maria")));
// 	ft_lstadd_back(&original, ft_lstnew(ft_strdup("pedro")));
// 	new_list = ft_lstmap(original, to_uppercase, free);
// 	printf("Lista original:\n");
// 	tmp = original;
// 	while (tmp)
// 	{
// 		printf("%s\n", (char *)tmp->content);
// 		tmp = tmp->next;
// 	}
// 	printf("Nova lista:\n");
// 	tmp = new_list;
// 	while (tmp)
// 	{
// 		printf("%s\n", (char *)tmp->content);
// 		tmp = tmp->next;
// 	}
// 	ft_lstclear(&original, free);
// 	ft_lstclear(&new_list, free);
// 	return (0);
// }