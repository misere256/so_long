/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: misere                                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/05/22 15:20:22 by misere            #+#    #+#             */
/*   Updated: 2024/05/22 16:40:20 by misere           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(char const *src)
{
	char	*dst;
	int		srclen;

	srclen = ft_strlen(src);
	dst = malloc(sizeof(char) * (srclen + 1));
	if (!dst)
		return (NULL);
	ft_strlcpy(dst, src, (srclen + 1));
	return (dst);
}
