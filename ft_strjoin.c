/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ftemori <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/01/20 12:27:50 by ftemori           #+#    #+#             */
/*   Updated: 2023/01/20 12:27:58 by ftemori          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdlib.h>
//#include <stdio.h>
#include "libft.h"

/*int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		i++;
	}
	return (i);
}*/

static char	*ft_strcat(char *dest, char *src)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	while (dest[i] != '\0')
	{
		i++;
	}
	while (src[j] != '\0')
	{
		dest[i] = src[j];
		i++;
		j++;
	}
	dest[i] = '\0';
	return (dest);
}

static char	*ft_strcpy(char *dest, char *src)
{
	int	i;

	i = 0;
	while (src[i] != '\0')
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
	return (dest);
}

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*new_str;

	new_str = malloc(ft_strlen((char *)s1) + ft_strlen((char *)s2) + 1);
	if (new_str == NULL)
	{
		return (NULL);
	}
	ft_strcpy(new_str, (char *)s1);
	ft_strcat(new_str, (char *)s2);
	return (new_str);
}

/*int		main()
{
	char	*s1 = "what";
	char	*s2 = "up";
	char	*s3 = ft_strjoin(s1, s2);

	printf("s3 is : %s\n", s3);

	char	*s4 = ft_strjoin("","");
	printf("s4 is : %s\n", s4);
}*/
