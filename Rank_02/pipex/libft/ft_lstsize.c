/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_lstsize.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: kdavet <kdavet@student.codam.nl>             +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/02/27 23:27:08 by kdavet        #+#    #+#                 */
/*   Updated: 2025/02/28 00:08:52 by kdavet        ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_lstsize(t_list *lst)
{
	int		size;
	t_list	*current;

	size = 0;
	current = lst;
	while (current)
	{
		size++;
		current = current->next;
	}
	return (size);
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

//     printf("\n=== Testing ft_lstsize ===\n");

//     // Test 1: Empty list
//     printf("\nTest 1: Empty list\n");
//     printf("Size: %d\n", ft_lstsize(list));

//     // Test 2: Single node
//     printf("\nTest 2: Single node\n");
//     list = ft_lstnew("First");
//     print_list(list);
//     printf("Size: %d\n", ft_lstsize(list));

//     // Test 3: Multiple nodes
//     printf("\nTest 3: Multiple nodes\n");
//     ft_lstadd_back(&list, ft_lstnew("Second"));
//     ft_lstadd_back(&list, ft_lstnew("Third"));
//     print_list(list);
//     printf("Size: %d\n", ft_lstsize(list));

//     // Test 4: NULL input
//     printf("\nTest 4: NULL input\n");
//     printf("Size of NULL list: %d\n", ft_lstsize(NULL));

//     // Cleanup
//     while (list)
//     {
//         t_list *temp = list;
//         list = list->next;
//         free(temp);
//     }
//     return (0);
// }
