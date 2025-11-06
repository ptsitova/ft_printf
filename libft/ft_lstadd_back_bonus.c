/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_lstadd_back_bonus.c                             :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/10/28 16:30:31 by ptsitova      #+#    #+#                 */
/*   Updated: 2025/10/29 09:43:27 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*current;
	
	if (*lst == NULL)
	{
		*lst = new;
		return ;
	}
	current = *lst;
	while (current->next != NULL)
	{
		current = current->next;
	}
	current->next = new;
}

// int	main(void)
// {
// 	t_list	*list = ft_lstnew(ft_strdup("Hello"));
// 	t_list	*last_node = ft_lstnew(ft_strdup("Should be last"));

// 	list->next = ft_lstnew("Hello 2");
// 	list->next->next = ft_lstnew("ABV");
	
// 	ft_lstadd_back(&list, last_node);
// 	printf("Content of the last node: [%s]\n", (char *)last_node->content);
// 	return (0);
// }
