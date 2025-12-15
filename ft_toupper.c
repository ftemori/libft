/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_toupper.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ftemori <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/12/08 16:31:35 by ftemori           #+#    #+#             */
/*   Updated: 2022/12/08 16:31:38 by ftemori          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <unistd.h>
#include <ctype.h>

int	ft_toupper(int c)
{
	if (c >= 'a' && c <= 'z')
	{
		c -= 32;
	}
	return (c);
}

/*int	main(void)
{
	char	arr[] = "hallo habibi";
	char	x;
	int	i;
	
	i = 0;
	while (arr[i] != '\0')
	{
		x = (ft_toupper (arr[i]));
		printf("%c", x);
		i++;
	}
	return (0);
}*/
