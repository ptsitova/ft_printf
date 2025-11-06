/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_lstlast_bonus.c                                 :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/10/28 16:08:08 by ptsitova      #+#    #+#                 */
/*   Updated: 2025/10/29 09:55:38 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

t_list	*ft_lstlast(t_list *lst)
{
	int		i;
	
	if (lst == NULL)
	{
		return (0);
	}
	i = 0;
	while (lst->next != NULL)
	{
		lst = lst->next;
	}
	return (lst);
}

// int	main(void)
// {
// 	t_list	*list = ft_lstnew(ft_strdup("Hello"));
// 	t_list	*last_node;

// 	list->next = ft_lstnew("Hello 2");
// 	list->next->next = ft_lstnew("ABV");
	
// 	last_node = ft_lstlast(list);
// 	printf("Content of the last node: [%s]\n", (char *)last_node->content);
// 	return (0);
// }
