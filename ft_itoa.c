/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ftemori <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/01/20 14:47:46 by ftemori           #+#    #+#             */
/*   Updated: 2023/01/20 14:47:48 by ftemori          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>
#include <stdlib.h>

static unsigned int	digits_counter(int n)
{
	unsigned int	digits;

	digits = 0;
	while (n < 0)
	{
		n *= -1;
		digits++;
	}
	while (n > 0)
	{
		n = n / 10;
		digits++;
	}
	return (digits);
}

static void	create_num_string(int n, unsigned int digits, char *str)
{
	if (n < 0)
	{
		str[0] = ('-');
		n *= -1;
	}
	str[digits] = '\0';
	digits--;
	while (n > 0)
	{
		str[digits] = (n % 10) + 48;
		n = n / 10;
		digits--;
	}
}

char	*ft_itoa(int n)
{
	unsigned int	digits;
	char			*str;

	if (n == 0)
		return (ft_strdup("0"));
	if (n == -2147483648)
		return (ft_strdup("-2147483648"));
	digits = digits_counter(n);
	str = malloc((digits + 1) * sizeof(char));
	if (str == NULL)
		return (NULL);
	create_num_string(n, digits, str);
	return (str);
}	

/*int		main()
{
	int		n;
	n = -2345;
	printf("%s\n", ft_itoa(n));
	return (0);
}*/
