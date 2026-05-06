/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_lstdelone.c                                     :+:    :+:            */
/*                                                     +:+                    */
/*   By: kdavet <kdavet@student.codam.nl>             +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/02/27 23:30:21 by kdavet        #+#    #+#                 */
/*   Updated: 2025/02/28 00:03:40 by kdavet        ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstdelone(t_list *lst, void (*del)(void *))
{
	if (!lst || !del)
		return ;
	del(lst->content);
	free(lst);
}

// static void del(void *content)
// {
//     (void)content;
//     // Nothing to free since using string literals
// }

// int main(void)
// {
//     printf("\n=== Testing ft_lstdelone ===\n");

//     // Test 1: Delete single node
//     printf("\nTest 1: Delete single node\n");
//     t_list *node = ft_lstnew("Test Node");
//     printf("Node content before delete: %s\n", (char *)node->content);
//     ft_lstdelone(node, del);
//     printf("Node deleted\n");

//     // Test 2: NULL node
//     printf("\nTest 2: Test NULL node\n");
//     ft_lstdelone(NULL, del);
//     printf("NULL node test completed\n");

//     // Test 3: NULL delete function
//     printf("\nTest 3: Test NULL delete function\n");
//     node = ft_lstnew("Test Node");
//     ft_lstdelone(node, NULL);
//     printf("NULL delete function test completed\n");

//     return (0);
// }
