/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ftemori <ftemori@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/12/13 13:21:36 by skarunat          #+#    #+#             */
/*   Updated: 2023/01/22 18:13:59 by ftemori          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>
#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t		i;
	char		*substr;

	if (s == NULL)
		return (NULL);
	if (start > ft_strlen(s))
		len = 0;
	else if (ft_strlen(s + start) <= len)
		len = ft_strlen(s + start);
	substr = malloc(len + 1);
	if (!(substr))
		return (NULL);
	i = 0;
	while (i < len && s[start + i] != '\0')
	{
		substr[i] = s[start + i];
		i++;
	}
	substr[i] = '\0';
	return (substr);
}
/*int		main()
{
	char	*s = "Berlin, 42";
	char	*substr = ft_substr(s, 2, 7);
	
	if (!substr)
	{
		printf ("allocation failed\n");
		return (1);
	}

	printf ("Substring: %s\n", substr);

	return (0);
}*/
