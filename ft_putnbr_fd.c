/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: miandres <miandres@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/30 16:57:46 by miandres          #+#    #+#             */
/*   Updated: 2025/07/31 14:44:09 by miandres         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putnbr_fd(int n, int fd)
{
	char	digit;

	if (n < 0)
	{
		if (n == -2147483648)
			ft_putstr_fd("-2147483648", fd);
		else
		{
			n = -n;
			ft_putchar_fd('-', fd);
			ft_putnbr_fd(n, fd);
		}
	}
	else if ((n / 10) == 0)
	{
		digit = n + '0';
		ft_putchar_fd(digit, fd);
	}
	else
	{
		ft_putnbr_fd(n / 10, fd);
		digit = n % 10 + '0';
		ft_putchar_fd(digit, fd);
	}
}
