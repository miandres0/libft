/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: miandres <miandres@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/29 12:30:02 by miandres          #+#    #+#             */
/*   Updated: 2025/08/05 14:17:17 by miandres         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	digits(int n);

static size_t	digits(int n)
{
	size_t	count;

	if (n == 0)
		return (2);
	count = 1;
	if (n < 0)
		count++;
	while (n != 0)
	{
		n /= 10;
		count++;
	}
	return (count);
}

char	*ft_itoa(int n)
{
	size_t	size;
	char	*num;

	if (n == -2147483648)
		return (ft_strdup("-2147483648"));
	size = digits(n);
	num = (char *)malloc(size);
	if (!num)
		return ((char *)0);
	num[(size - 1)] = '\0';
	if (n < 0)
	{
		n = -n;
		num[0] = '-';
	}
	size = size - 2;
	if (n == 0)
		num[0] = '0';
	while (n != 0)
	{
		num[size--] = (n % 10) + '0';
		n = n / 10;
	}
	return (num);
}
