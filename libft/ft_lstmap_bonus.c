/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_lstmap_bonus.c                                  :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/10/30 09:11:48 by ptsitova      #+#    #+#                 */
/*   Updated: 2025/10/30 10:10:48 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */


#include "libft.h"
#include <stdio.h>
#include <stdlib.h>

t_list	*ft_lstmap(t_list *lst, void *(*f)(void*), void (*del)(void *))
{
	t_list	*new_list;
	t_list	*tmp;
	void	*new_content;
	
	if (lst == NULL || f == NULL || del == NULL)
		return (NULL);
	new_list = NULL;
	while (lst)
	{
		new_content = f(lst->content);
		if (new_content == NULL)
		{
			return (ft_lstclear(&new_list, del), NULL);
		}
		tmp = ft_lstnew(new_content);
		if (tmp == NULL)
		{
			del(new_content);
			ft_lstclear(&new_list, del);
			return (NULL);
		}
		ft_lstadd_back(&new_list, tmp);
		lst = lst->next;
	}
	return (new_list);
}

// void del(void *content)
// {
// 	free(content);
// }

// void	*f(void *content)
// {
// 	int		i;
// 	char 	*str = (char *)content;
// 	char	*new_str = ft_strdup(str);

// 	i = 0;
// 	if (new_str == NULL)
// 	{
// 		return (NULL);
// 	}
// 	while (new_str[i])
// 	{
// 		if (new_str[i] == 'l')
// 		{
// 			new_str[i] = '1';
// 		}
// 		i++;
// 	}
// 	return (new_str);
// }

// int	main(void)
// {
// 	t_list	*existing_list = ft_lstnew(ft_strdup("Hello"));
// 	existing_list->next = ft_lstnew(ft_strdup("Hello 2"));
// 	existing_list->next->next = ft_lstnew(ft_strdup("ABVhello"));
	
// 	t_list *new_list = ft_lstmap(existing_list, f, del);
// 	printf("Original list:\n");
// 	for (t_list *tmp = existing_list; tmp; tmp = tmp->next)
// 		printf("%s\n", (char *)tmp->content);

// 	printf("\nMapped list:\n");
// 	for (t_list *tmp = new_list; tmp; tmp = tmp->next)
// 		printf("%s\n", (char *)tmp->content);

// 	ft_lstclear(&existing_list, del);
// 	ft_lstclear(&new_list, del);
// 	return (0);
// }
