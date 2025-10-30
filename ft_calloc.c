/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: miandres <miandres@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/27 15:41:26 by miandres          #+#    #+#             */
/*   Updated: 2025/08/05 14:31:32 by miandres         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	void	*ptr;

	if (nmemb == 0 || size == 0)
	{
		ptr = (void *)malloc(1);
		ft_bzero(ptr, 1);
		return (ptr);
	}
	else if (nmemb >= ((size_t) - 1) / size)
	{
		return ((void *)0);
	}
	ptr = (void *)malloc(nmemb * size);
	if (!ptr)
		return ((void *)0);
	ft_bzero(ptr, (nmemb * size));
	return (ptr);
}
