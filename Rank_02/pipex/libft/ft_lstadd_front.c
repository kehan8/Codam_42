/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_lstadd_front.c                                  :+:    :+:            */
/*                                                     +:+                    */
/*   By: kdavet <kdavet@student.codam.nl>             +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/02/27 23:26:20 by kdavet        #+#    #+#                 */
/*   Updated: 2025/02/27 23:56:33 by kdavet        ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	if (!lst || !new)
		return ;
	new->next = *lst;
	*lst = new;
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

//     printf("\n=== Testing ft_lstadd_front ===\n");

//     // Test 1: Add to empty list
//     printf("\nTest 1: Add to empty list\n");
//     ft_lstadd_front(&list, node1);
//     print_list(list);

//     // Test 2: Add second node to front
//     printf("\nTest 2: Add second node to front\n");
//     ft_lstadd_front(&list, node2);
//     print_list(list);

//     // Test 3: Add third node to front
//     printf("\nTest 3: Add third node to front\n");
//     ft_lstadd_front(&list, node3);
//     print_list(list);

//     // Test 4: Test NULL parameters
//     printf("\nTest 4: Test NULL parameters\n");
//     ft_lstadd_front(NULL, node1);
//     ft_lstadd_front(&list, NULL);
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
