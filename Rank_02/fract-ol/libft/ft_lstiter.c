/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_lstiter.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: kdavet <kdavet@student.codam.nl>             +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/02/27 23:32:18 by kdavet        #+#    #+#                 */
/*   Updated: 2025/02/28 00:06:39 by kdavet        ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstiter(t_list *lst, void (*f)(void *))
{
	if (!lst || !f)
		return ;
	while (lst)
	{
		f(lst->content);
		lst = lst->next;
	}
}

// static void print_content(void *content)
// {
//     printf("%s -> ", (char *)content);
// }

// int main(void)
// {
//     t_list *list = NULL;

//     printf("\n=== Testing ft_lstiter ===\n");

//     // Test 1: Empty list
//     printf("\nTest 1: Empty list\n");
//     ft_lstiter(list, print_content);
//     printf("NULL\n");

//     // Test 2: Single node
//     printf("\nTest 2: Single node\n");
//     list = ft_lstnew("First");
//     ft_lstiter(list, print_content);
//     printf("NULL\n");

//     // Test 3: Multiple nodes
//     printf("\nTest 3: Multiple nodes\n");
//     ft_lstadd_back(&list, ft_lstnew("Second"));
//     ft_lstadd_back(&list, ft_lstnew("Third"));
//     ft_lstiter(list, print_content);
//     printf("NULL\n");

//     // Test 4: NULL function pointer
//     printf("\nTest 4: NULL function pointer\n");
//     ft_lstiter(list, NULL);
//     printf("Test completed\n");

//     // Cleanup
//     while (list)
//     {
//         t_list *temp = list;
//         list = list->next;
//         free(temp);
//     }
//     return (0);
// }
