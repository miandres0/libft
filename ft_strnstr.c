/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: miandres <miandres@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/27 13:17:29 by miandres          #+#    #+#             */
/*   Updated: 2025/08/05 13:42:32 by miandres         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t		i;
	int			j;
	const char	*place;

	if (!*little)
		return ((char *)big);
	i = 0;
	while (i < len && big[i])
	{
		j = 0;
		if (big[i] == little[j])
		{
			place = big + i;
			while ((little[j] == big[i]) && i < len && big[i])
			{
				i++;
				j++;
			}
			if (!(little[j]))
				return ((char *)place);
			i = i - j;
		}
		i++;
	}
	return ((char *)0);
}
