/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: esiaudea <esiaudea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/08 21:43:09 by esiaudea          #+#    #+#             */
/*   Updated: 2026/12/08 18:03:53 by esiaudea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *_lst)
{
	t_list	*last;

	if (!lst || !_lst)
		return ;
	if (!*lst)
	{
		*lst = _lst;
		return ;
	}
	last = ft_lstlast(*lst);
	last->next = _lst;
}
