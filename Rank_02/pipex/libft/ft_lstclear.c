/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_lstclear.c                                      :+:    :+:            */
/*                                                     +:+                    */
/*   By: kdavet <kdavet@student.codam.nl>             +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/02/27 23:31:28 by kdavet        #+#    #+#                 */
/*   Updated: 2025/02/28 00:15:14 by kdavet        ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*current;
	t_list	*next;

	if (!lst || !del)
		return ;
	current = *lst;
	while (current)
	{
		next = current->next;
		ft_lstdelone(current, del);
		current = next;
	}
	*lst = NULL;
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

// static void del(void *content)
// {
//     (void)content;
//     // Nothing to free since we're using string literals
// }

// int main(void)
// {
//     t_list *list = NULL;

//     printf("\n=== Testing ft_lstclear ===\n");

//     // Test 1: Clear empty list
//     printf("\nTest 1: Clear empty list\n");
//     ft_lstclear(&list, del);
//     printf("List after clearing empty list: %p\n", (void *)list);

//     // Test 2: Clear single node
//     printf("\nTest 2: Clear single node\n");
//     list = ft_lstnew("First");
//     print_list(list);
//     ft_lstclear(&list, del);
//     printf("List after clearing: %p\n", (void *)list);

//     // Test 3: Clear multiple nodes
//     printf("\nTest 3: Clear multiple nodes\n");
//     list = ft_lstnew("One");
//     ft_lstadd_back(&list, ft_lstnew("Two"));
//     ft_lstadd_back(&list, ft_lstnew("Three"));
//     print_list(list);
//     ft_lstclear(&list, del);
//     printf("List after clearing: %p\n", (void *)list);

//     // Test 4: NULL parameters
//     printf("\nTest 4: Test NULL parameters\n");
//     ft_lstclear(NULL, del);
//     ft_lstclear(&list, NULL);

//     return (0);
// }
