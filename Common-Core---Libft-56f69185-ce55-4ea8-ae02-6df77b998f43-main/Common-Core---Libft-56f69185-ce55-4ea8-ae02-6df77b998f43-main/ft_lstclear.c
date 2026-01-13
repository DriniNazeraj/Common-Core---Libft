/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dnazeraj <dnazeraj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/27 15:49:21 by dnazeraj          #+#    #+#             */
/*   Updated: 2025/10/29 16:18:55 by dnazeraj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*current;
	t_list	*next_node;

	if (!lst || !*lst)
		return ;
	current = *lst;
	while (current)
	{
		next_node = current -> next;
		if (del)
			del(current ->content);
		free (current);
		current = next_node;
	}
	*lst = NULL;
}
