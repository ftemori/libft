/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tolower.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ftemori <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/12/08 17:39:41 by ftemori           #+#    #+#             */
/*   Updated: 2022/12/08 17:39:52 by ftemori          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <unistd.h>
#include <ctype.h>

int	ft_tolower(int c)
{
	if (c >= 'A' && c <= 'Z')
	{
		c += 32;
	}
	return (c);
}

/*int	main(void)
{
	char	arr[] = "HALLO habibi";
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
