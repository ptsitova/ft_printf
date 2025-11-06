/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_lstclear_bonus.c                                :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/10/29 21:29:27 by ptsitova      #+#    #+#                 */
/*   Updated: 2025/10/30 08:38:35 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

void	ft_lstclear(t_list **lst, void (*del)(void*))
{
	t_list	*tmp;
	
	if (lst == NULL || *lst == NULL || del == NULL)
	{
		return ;
	}
	tmp = (*lst)->next;
	while (*lst != NULL)
	{
		tmp = (*lst)->next;
		del((*lst)->content);
		free(*lst);
		*lst = tmp;
	}
	*lst = NULL;
}

// void del(void *content)
// {
// 	free(content);
// }

// int	main(void)
// {
// 	t_list	*existing_list = ft_lstnew(ft_strdup("Hello"));

// 	existing_list->next = ft_strdup("Hello 2");
// 	existing_list->next->next = ft_strdup("ABV");
// 	ft_lstclear(&existing_list, del);
// 	return (0);
// }
