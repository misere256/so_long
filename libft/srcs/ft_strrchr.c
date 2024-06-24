/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: misere                                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/05/22 10:19:26 by misere            #+#    #+#             */
/*   Updated: 2024/05/31 17:00:04 by misere           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	char	*str;
	char	cchar;
	int		i;

	str = (char *)s;
	cchar = (char)c;
	i = 0;
	if (cchar == '\0')
		return (&(str[ft_strlen(s)]));
	while (s[i])
		i++;
	while (i >= 0)
	{
		if (s[i] == cchar)
			return (&(str[i]));
		i--;
	}
	return (NULL);
}
