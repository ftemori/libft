/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ftemori <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/01/15 19:07:38 by ftemori           #+#    #+#             */
/*   Updated: 2023/01/15 19:07:41 by ftemori          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <string.h>

void	*ft_memchr(const void *s, int c, size_t n)
{
	size_t	i;

	i = 0;
	while (i < n)
	{
		if (((char *)s)[i] == (char)c)
			return ((char *) s + i);
		i++;
	}
	return (NULL);
}

/*int	main(void)
{
	char	arr[] = "hello everyone";
	char	c = 'y';
	
	printf("%s\n", ((char *)ft_memchr(arr, c, 20)));
	printf("%s", ((char *)memchr(arr, c, 20)));
	return (0);
}*/
