/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: miandres <miandres@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/28 18:18:29 by miandres          #+#    #+#             */
/*   Updated: 2025/07/31 14:55:10 by miandres         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

static int	belong_to_set(char c, const char *str);

static int	belong_to_set(char c, const char *str)
{
	while (*str)
	{
		if (*str == c)
			return (1);
		str++;
	}
	return (0);
}

char	*ft_strtrim(const char *s1, const char *set)
{
	char	*trimmed;
	int		i;
	int		j;
	int		size;

	i = 0;
	j = ft_strlen(s1) - 1;
	while (s1[i] && (belong_to_set(s1[i], set) == 1))
		i++;
	if (!s1[i])
	{
		trimmed = (char *)malloc(1);
		trimmed[0] = '\0';
		return (trimmed);
	}
	while (s1[j] && (belong_to_set(s1[j], set) == 1))
		j--;
	size = j - i + 2;
	trimmed = ft_substr(s1, i, (size - 1));
	if (!trimmed)
		return ((char *)0);
	return (trimmed);
}
