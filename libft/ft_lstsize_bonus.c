/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_lstsize_bonus.c                                 :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/10/28 12:53:06 by ptsitova      #+#    #+#                 */
/*   Updated: 2025/10/30 08:42:52 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

int ft_lstsize(t_list *lst)
{
	int		i;
	t_list	*current;
	
	if (lst == NULL)
	{
		return (0);
	}
	i = 0;
	current = lst;
	while (current != NULL)
	{
		current = current->next;
		i++;
	}
	return (i);
}

// int	main(void)
// {
// 	t_list	*list = ft_lstnew(ft_strdup("Hello"));
// 	int	i;

// 	list->next = ft_lstnew("Hello 2");
// 	list->next->next = ft_lstnew("ABV");
// 	i = ft_lstsize_bonus(list);
// 	printf("Amount of nodes: [%d]\n", i);
// 	return (0);
// }
