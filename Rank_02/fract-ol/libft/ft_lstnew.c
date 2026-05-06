/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_lstnew.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: kdavet <kdavet@student.codam.nl>             +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/02/27 23:24:24 by kdavet        #+#    #+#                 */
/*   Updated: 2025/02/28 00:14:36 by kdavet        ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstnew(void *content)
{
	t_list	*new;

	new = malloc(sizeof(t_list));
	if (!new)
		return (NULL);
	new->content = content;
	new->next = NULL;
	return (new);
}

// int main(void)
// {
//     char *content = "test content";
//     t_list *node = ft_lstnew(content);

//     printf("Testing ft_lstnew:\n");
//     printf("Content: %s\n", (char *)node->content);
//     printf("Next is NULL: %s\n", node->next == NULL ? "yes" : "no");
//     free(node);
//     return (0);
// }
