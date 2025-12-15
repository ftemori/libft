/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isdigit.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ftemori <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/11/30 16:08:27 by ftemori           #+#    #+#             */
/*   Updated: 2022/11/30 16:08:30 by ftemori          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdio.h>
#include <ctype.h>
#include <unistd.h>

int	ft_isdigit(int c)
{
	if (c < '0' || c > '9')
		return (0);
	return (1);
}

/*int	main(void)
{
	int i = 0;
	
	while (i <= 9)
	{
		ft_isdigit(i);
		i++;
	}
	
	return (0);
}*/
