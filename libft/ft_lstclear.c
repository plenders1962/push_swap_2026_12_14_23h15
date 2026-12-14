/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: esiaudea <esiaudea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/08 21:59:16 by esiaudea          #+#    #+#             */
/*   Updated: 2026/11/10 16:14:50 by esiaudea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*tmp;

	if (!lst || !del)
		return ;
	while (*lst)
	{
		tmp = (*lst)->next;
		ft_lstdelone(*lst, del);
		*lst = tmp;
	}
}

// #include "stdio.h"

// static void del(void *content)
// {
//     free(content);
// }

// int main(void)
// {
//     t_list *lst;
//     t_list *node;

//     lst = NULL;

//     node = ft_lstnew(ft_strdup("Premier"));
//     ft_lstadd_back(&lst, node);

//     node = ft_lstnew(ft_strdup("Deuxieme"));
//     ft_lstadd_back(&lst, node);

//     node = ft_lstnew(ft_strdup("Troisieme"));
//     ft_lstadd_back(&lst, node);

//     printf("Avant ft_lstclear :\n");
//     node = lst;
//     while (node)
//     {
//         printf("  %s\n", (char *)node->content);
//         node = node->next;
//     }

//     ft_lstclear(&lst, del);

//     printf("\nApres ft_lstclear :\n");
//     if (lst == NULL)
//         printf("Liste vide\n");
//     else
//         printf("ERREUR\n");

//     return (0);
// }

// // gcc -Wall -Wextra -Werror ft_lstclear.c 
// ft_lstdelone.c ft_lstnew.c ft_lstadd_back.c 
// ft_strdup.c ft_lstlast.c ft_strlen.c
// -o test && ./test
