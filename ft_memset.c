/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ftemori <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/12/05 18:09:00 by ftemori           #+#    #+#             */
/*   Updated: 2022/12/05 18:09:02 by ftemori          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *s, int c, size_t n)
{
	char	*ptr;
	size_t	i;

	ptr = (char *)s;
	i = 0;
	while (i < n)
	{
		ptr[i] = c;
		i++;
	}
	return (ptr);
}

/*int main()
{
	char src[21] = "nice baalo";
	printf("%s\n", src);
	ft_memset(src, 'X', 4);
	printf("%s\n", src);
	
  char str[50] = "Hello World!";
  printf("%s\n", str);

  memset(str, 'X', 5);
  printf("%s\n", str);

  return 0;
}*/
