/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: misere                                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/05/30 14:03:07 by misere            #+#    #+#             */
/*   Updated: 2024/06/25 15:42:47 by misere           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_back(t_collec **lst, t_collec *new)
{
	t_collec	*elem;

	if (!(*lst))
		ft_lstadd_front(lst, new);
	else
	{
		elem = ft_lstlast(*lst);
		elem->next = new;
	}
}
