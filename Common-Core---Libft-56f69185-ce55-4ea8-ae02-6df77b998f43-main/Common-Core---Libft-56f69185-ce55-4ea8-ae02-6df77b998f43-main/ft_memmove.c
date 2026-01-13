/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dnazeraj <dnazeraj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 17:12:59 by dnazeraj          #+#    #+#             */
/*   Updated: 2025/11/02 17:21:05 by dnazeraj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	size_t					i;
	unsigned char			*dst;
	const unsigned char		*src_c;

	if (!dest && !src)
		return (NULL);
	dst = (unsigned char *)dest;
	src_c = (const unsigned char *)src;
	if (dst > src_c)
	{
		i = n;
		while (i--)
			dst[i] = src_c[i];
	}
	else
		ft_memcpy(dest, src, n);
	return (dest);
}
