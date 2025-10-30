/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: miandres <miandres@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/28 16:10:09 by miandres          #+#    #+#             */
/*   Updated: 2025/07/29 15:08:00 by miandres         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(const char *src, size_t start, size_t len)
{
	char			*dst;
	unsigned int	i;
	unsigned int	size;

	if (ft_strlen(src) < start)
	{
		dst = (char *)malloc(1);
		dst[0] = '\0';
		return (dst);
	}
	if ((ft_strlen(src) - start) < len)
		size = (ft_strlen(src) - start + 1);
	else
		size = len + 1;
	dst = (char *)malloc(size);
	if (!dst)
		return ((char *)0);
	i = 0;
	while (src[i + start] && i < len)
	{
		dst[i] = src[(i + start)];
		i++;
	}
	dst[i] = '\0';
	return (dst);
}
