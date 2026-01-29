/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   struct_utils.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hassmou <hassmou@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 21:19:11 by hassmou           #+#    #+#             */
/*   Updated: 2026/01/29 04:39:25 by hassmou          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

t_list	*ft_lstnew(char str)
{
	t_stack *node;
	
	node = malloc(sizeof(t_stack));
	if (!node)
		return (NULL);
	node->map = nb;
	node->next = NULL;
	return (node);
}

t_list *ft_lstlast(t_stack *lst)
{	
	if (!lst)
		return (NULL);
	while (lst->next != NULL)
		lst = lst->next;
	return (lst);
}

void ft_lstadd_back(t_stack **stack, t_stack *new)
{
	if (!*stack)
		*stack = new;
	
}       

t_list  remplissage()