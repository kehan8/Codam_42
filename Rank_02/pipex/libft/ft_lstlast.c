/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_lstlast.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: kdavet <kdavet@student.codam.nl>             +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/02/27 23:27:53 by kdavet        #+#    #+#                 */
/*   Updated: 2025/02/28 00:03:25 by kdavet        ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	if (!lst)
		return (NULL);
	while (lst->next)
		lst = lst->next;
	return (lst);
}

// static void print_list(t_list *lst)
// {
//     printf("List contents: ");
//     while (lst)
//     {
//         printf("%s -> ", (char *)lst->content);
//         lst = lst->next;
//     }
//     printf("NULL\n");
// }

// int main(void)
// {
//     t_list *list = NULL;
//     t_list *last;

//     printf("\n=== Testing ft_lstlast ===\n");

//     // Test 1: Empty list
//     printf("\nTest 1: Empty list\n");
//     last = ft_lstlast(list);
//     printf("Last node of empty list: %p\n", (void *)last);

//     // Test 2: Single node
//     printf("\nTest 2: Single node\n");
//     list = ft_lstnew("Only Node");
//     print_list(list);
//     last = ft_lstlast(list);
//     printf("Last node content: %s\n", (char *)last->content);

//     // Test 3: Multiple nodes
//     printf("\nTest 3: Multiple nodes\n");
//     ft_lstadd_back(&list, ft_lstnew("Second"));
//     ft_lstadd_back(&list, ft_lstnew("Last"));
//     print_list(list);
//     last = ft_lstlast(list);
//     printf("Last node content: %s\n", (char *)last->content);

//     // Cleanup
//     while (list)
//     {
//         t_list *temp = list;
//         list = list->next;
//         free(temp);
//     }
//     return (0);
// }
