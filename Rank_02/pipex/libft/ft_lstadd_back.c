/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_lstadd_back.c                                   :+:    :+:            */
/*                                                     +:+                    */
/*   By: kdavet <kdavet@student.codam.nl>             +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/02/27 23:28:54 by kdavet        #+#    #+#                 */
/*   Updated: 2025/02/28 00:14:53 by kdavet        ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*last;

	if (!lst || !new)
		return ;
	if (!*lst)
	{
		*lst = new;
		return ;
	}
	last = ft_lstlast(*lst);
	last->next = new;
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
//     t_list *node1 = ft_lstnew("First");
//     t_list *node2 = ft_lstnew("Second");
//     t_list *node3 = ft_lstnew("Third");

//     printf("\n=== Testing ft_lstadd_back ===\n");

//     // Test 1: Add to empty list
//     printf("\nTest 1: Add to empty list\n");
//     ft_lstadd_back(&list, node1);
//     print_list(list);

//     // Test 2: Add to list with one node
//     printf("\nTest 2: Add to list with one node\n");
//     ft_lstadd_back(&list, node2);
//     print_list(list);

//     // Test 3: Add another node
//     printf("\nTest 3: Add another node\n");
//     ft_lstadd_back(&list, node3);
//     print_list(list);

//     // Test 4: Test NULL parameters
//     printf("\nTest 4: Test NULL parameters\n");
//     ft_lstadd_back(NULL, node1);
//     ft_lstadd_back(&list, NULL);
//     print_list(list);

//     // Cleanup
//     while (list)
//     {
//         t_list *temp = list;
//         list = list->next;
//         free(temp);
//     }
//     return (0);
// }
