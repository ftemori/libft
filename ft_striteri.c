/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ftemori <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/01/20 14:49:17 by ftemori           #+#    #+#             */
/*   Updated: 2023/01/20 14:49:18 by ftemori          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_striteri(char const *s, void (*f)(unsigned int, char*))
{
	unsigned int	i;

	i = 0;
	while (s[i] != '\0' && s != NULL && f != NULL)
	{
		(*f)(i, (char *)&s[i]);
		i++;
	}
}

/*int main()
{
	char str1[] = "abc";
	ft_striteri(str1, *f);
	printf("%s\n", str1);
}*/
