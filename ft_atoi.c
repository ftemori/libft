/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ftemori <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/01/17 12:08:11 by ftemori           #+#    #+#             */
/*   Updated: 2023/01/17 12:08:14 by ftemori          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>
	//kein pointer sondern mehrstellige int zahl widergeben.

static int	ft_trim(const char *str)
{
	int	i;

	i = 0;
	while ((str[i] >= 9 && str[i] <= 13) || str[i] == 32)
		i++;
	if (str[i] == '+' && str[i + 1] <= '9' && str[i + 1] >= '0')
		i++;
	return (i);
}

int	ft_atoi(const char *str)
{
	int	result;
	int	sign;
	int	i;

	result = 0;
	sign = 1;
	i = ft_trim(str);
	if (str[i] == '-')
	{
		sign = -1;
		i++;
	}
	while (str[i] >= '0' && str[i] <= '9')
	{
		if (str[i] >= '0' && str[i] <= '9')
			result = (result * 10) + (str[i] - 48);
		else
			result = result + (str[i] - 48);
		i++;
	}
	return (sign * result);
}

/*int	main(void)
{
	char	i[] = " +123m4";
	int	x = ft_atoi(i);
	int	k = atoi(i);
	
	printf("%i", x);
	printf("\n%i", k);
	return (0);
}*/
