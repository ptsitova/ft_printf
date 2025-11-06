/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_lstdelone_bonus.c                               :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/10/28 17:51:22 by ptsitova      #+#    #+#                 */
/*   Updated: 2025/10/29 22:17:20 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

void	ft_lstdelone(t_list *lst, void (*del)(void*))
{
	if (lst == NULL || del == NULL)
	{
		return ;
	}
	del(lst->content);
	free(lst);
}

// void del(void *content)
// {
// 	free(content);
// }

// int	main(void)
// {
// 	t_list	*list = ft_lstnew(ft_strdup("Hello"));

// 	list->next = ft_strdup("Hello 2");
// 	list->next->next = ft_strdup("ABV");
	
// 	ft_lstdelone(list->next, del);
// 	return (0);
// }