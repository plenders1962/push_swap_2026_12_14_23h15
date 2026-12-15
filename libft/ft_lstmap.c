/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: esiaudea <esiaudea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 10:38:16 by esiaudea          #+#    #+#             */
/*   Updated: 2026/11/13 17:42:24 by esiaudea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*new_list;
	t_list	*new_node;

	if (!lst || !f)
		return (NULL);
	new_list = NULL;
	while (lst)
	{
		new_node = ft_lstnew(f(lst->content));
		if (!new_node)
		{
			ft_lstclear(&new_list, del);
			return (NULL);
		}
		ft_lstadd_back(&new_list, new_node);
		lst = lst->next;
	}
	return (new_list);
}

// #include "stdio.h"

// static void *f(void *content)
// {
//     char    *str;
//     char    *new;
//     int     i;

//     str = (char *)content;
//     new = malloc(ft_strlen(str) + 1);
//     if (!new)
//         return (NULL);
//     i = 0;
//     while (str[i])
//     {
//         new[i] = str[i];
//         if (new[i] >= 'A' && new[i] <= 'Z')
//             new[i] += 32;
//         i++;
//     }
//     new[i] = '\0';
//     return (new);
// }

// static void del(void *content)
// {
//     free(content);
// }

// int main(void)
// {
//     t_list *lst;
//     t_list *node;
//     t_list *new_lst;
//     t_list *current;

//     lst = NULL;
//     new_lst = NULL;

//     node = ft_lstnew(ft_strdup("PREMIER"));
//     ft_lstadd_back(&lst, node);

//     node = ft_lstnew(ft_strdup("DEUXIEME"));
//     ft_lstadd_back(&lst, node);

//     node = ft_lstnew(ft_strdup("TROISIEME"));
//     ft_lstadd_back(&lst, node);

//     printf("Avant ft_lstmap :\n");
//     current = lst;
//     while (current)
//     {
//         printf("  %s\n", (char *)current->content);
//         current = current->next;
//     }

//     new_lst = ft_lstmap(lst, f, del);

//     printf("\nApres ft_lstmap :\n");
//     current = new_lst;

//     node = ft_lstnew(ft_strdup("quatrieme"));
//     ft_lstadd_back(&new_lst, node);
//     while (current)
//     {
//         printf("  %s\n", (char *)current->content);
//         current = current->next;
//     }

//     ft_lstclear(&lst, del);
//     ft_lstclear(&new_lst, del);

//     return (0);
// }
//
