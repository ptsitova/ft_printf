/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_lstiter_bonus.c                                 :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/10/30 08:47:33 by ptsitova      #+#    #+#                 */
/*   Updated: 2025/10/30 09:11:21 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

void	ft_lstiter(t_list *lst, void (*f)(void*))
{
	if (lst == NULL || f == NULL)
	{
		return ;
	}
	while (lst != NULL)
	{
		f(lst->content);
		lst = lst->next;
	}
}

// void	f(void *content)
// {
// 	int	i;
// 	char *str = (char *)content;

// 	i = 0;
// 	while (str[i])
// 	{
// 		if (str[i] == 'l')
// 		{
// 			str[i] = '1';
// 		}
// 		i++;
// 	}
// }

// int	main(void)
// {
// 	t_list	*existing_list = ft_lstnew(ft_strdup("Hello"));
// 	existing_list->next = ft_lstnew(ft_strdup("Hello 2"));
// 	existing_list->next->next = ft_lstnew(ft_strdup("ABVhello"));
	
// 	ft_lstiter(existing_list, f);
// 	while (existing_list)
// 	{
// 		printf("%s\n", (char *)existing_list->content);
// 		existing_list = existing_list->next;
// 	}
// 	return (0);
// }
