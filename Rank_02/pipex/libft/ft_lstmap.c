/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_lstmap.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: kdavet <kdavet@student.codam.nl>             +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/02/27 23:33:04 by kdavet        #+#    #+#                 */
/*   Updated: 2025/02/28 00:26:25 by kdavet        ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static t_list	*map_node(t_list *lst, t_list *new_lst, void *(*f)(void *),
	void (*del)(void *))
{
	t_list	*current;
	void	*content;

	current = new_lst;
	lst = lst->next;
	while (lst)
	{
		content = f(lst->content);
		current->next = ft_lstnew(content);
		if (!current->next)
		{
			del(content);
			ft_lstclear(&new_lst, del);
			return (NULL);
		}
		current = current->next;
		lst = lst->next;
	}
	return (new_lst);
}

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*new_lst;
	void	*content;

	if (!lst || !f || !del)
		return (NULL);
	content = f(lst->content);
	new_lst = ft_lstnew((content));
	if (!new_lst)
	{
		del(content);
		return (NULL);
	}
	return (map_node(lst, new_lst, f, del));
}

// static void *map_function(void *content)
// {
//     char *str = (char *)content;
//     char *new_str = ft_strdup(str);
//     if (new_str)
//         new_str[0] = 'M'; // Modify first character
//     return (new_str);
// }

// static void del_function(void *content)
// {
//     free(content);
// }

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
//     t_list *mapped = NULL;

//     printf("\n=== Testing ft_lstmap ===\n");

//     // Test 1: Empty list
//     printf("\nTest 1: Empty list\n");
//     mapped = ft_lstmap(list, map_function, del_function);
//     printf("Mapped empty list: %p\n", (void *)mapped);

//     // Test 2: Single node
//     printf("\nTest 2: Single node\n");
//     list = ft_lstnew(ft_strdup("First"));
//     printf("Original list:\n");
//     print_list(list);
//     mapped = ft_lstmap(list, map_function, del_function);
//     printf("Mapped list:\n");
//     print_list(mapped);

//     // Test 3: Multiple nodes
//     printf("\nTest 3: Multiple nodes\n");
//     ft_lstadd_back(&list, ft_lstnew(ft_strdup("Second")));
//     ft_lstadd_back(&list, ft_lstnew(ft_strdup("Third")));
//     printf("Original list:\n");
//     print_list(list);
//     ft_lstclear(&mapped, del_function);
//     mapped = ft_lstmap(list, map_function, del_function);
//     printf("Mapped list:\n");
//     print_list(mapped);

//     // Cleanup
//     ft_lstclear(&list, del_function);
//     ft_lstclear(&mapped, del_function);
//     return (0);
// }
