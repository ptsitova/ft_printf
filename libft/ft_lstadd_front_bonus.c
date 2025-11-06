/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_lstadd_front_bonus.c                            :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/10/28 12:19:49 by ptsitova      #+#    #+#                 */
/*   Updated: 2025/10/28 16:23:02 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>
#include <stdlib.h>

void ft_lstadd_front(t_list **lst, t_list *new)
{
	if (lst == NULL || new == NULL)
	{
		return ;
	}
	new->next = *lst;
	*lst = new;
}
// int	main(void)
// {
// 	t_list	*existing_list = ft_lstnew(ft_strdup("Hello"));
// 	t_list	*new_list = ft_lstnew(ft_strdup("World"));

// 	ft_lstadd_front(&existing_list, new_list);
	
// 	printf("First node: [%s]\n", (char *)existing_list->content);
//     printf("Second node: [%s]\n", (char *)existing_list->next->content);
// 	return (0);
// }
