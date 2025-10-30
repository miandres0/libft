/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: miandres <miandres@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/24 14:16:49 by miandres          #+#    #+#             */
/*   Updated: 2025/07/31 15:11:44 by miandres         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	len_dst;
	size_t	sum_len;

	len_dst = ft_strlen(dst);
	sum_len = len_dst + ft_strlen(src);
	if (size == 0)
		return (ft_strlen(src));
	else if (len_dst < size)
	{
		i = len_dst;
		while (i < size)
		{
			if (src[(i - len_dst)] && (i < (size - 1)))
				dst[i] = src[(i - len_dst)];
			else
			{
				dst[i] = '\0';
				return (sum_len);
			}
			i++;
		}
	}
	return (ft_strlen(src) + size);
}
