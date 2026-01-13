/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dnazeraj <dnazeraj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 16:46:41 by dnazeraj          #+#    #+#             */
/*   Updated: 2025/11/02 16:06:24 by dnazeraj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *start, size_t n)
{
	unsigned char		*d;
	const unsigned char	*s;
	size_t				i;

	d = (unsigned char *)dest;
	s = (const unsigned char *)start;
	i = 0;
	while (i < n)
	{
		d[i] = s[i];
		i++;
	}
	return (dest);
}

// int main(void)
// {
// 	char start[8] = "drini12";
// 	char dest[8];
// 	int i;

// 	ft_memcpy(dest,start, 8);
// 	i = 0;
// 	while (i < 8)
// 	{
// 		write(1,&dest[i],1);
// 		i++;
// 	}
// 	write(1,"\n",1);
// 	return(0);
// }