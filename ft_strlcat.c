/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ftemori <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/01/15 17:30:55 by ftemori           #+#    #+#             */
/*   Updated: 2023/01/15 17:31:01 by ftemori          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include "libft.h"

size_t	ft_strlcat(char *dest, const char *src, size_t n)
{
	size_t	i;
	size_t	j;
	size_t	dlength;
	size_t	slength;

	i = 0;
	j = 0;
	while (dest[j] != '\0')
	{
		j++;
	}
	dlength = j;
	slength = ft_strlen(src);
	if (n == 0 || n <= dlength)
		return (slength + n);
	while (src [i] != '\0' && i < n - dlength - 1)
	{
		dest[j] = src[i];
		i++;
		j++;
	}
	dest[j] = '\0';
	return (dlength + slength);
}

/*int	main(void)
{
	char	arr[] = " bruv";
	char	dest[] = "whats poppin";
	
	ft_strlcat(dest, arr, 5);
	printf("%s\n", dest);
	return (0);
}*/
