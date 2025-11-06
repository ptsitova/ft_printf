/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_lstnew_bonus.c                                  :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/10/27 14:11:08 by ptsitova      #+#    #+#                 */
/*   Updated: 2025/10/28 16:29:57 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>
#include <stdlib.h>

t_list	*ft_lstnew(void *content)
{
	t_list	*node;

	node = malloc(sizeof * (node));
	if (node == NULL)
	{
		return (NULL);
	}
	node->content = content;
	node->next = NULL;
	return (node);
}

// int	main(void)
// {
// 	char	*src = ft_strdup("Hello");
// 	t_list	*result;

// 	result = ft_lstnew(src);
// 	printf("result content: [%s]\n", (char *)result->content);
// 	return (0);
// }
