/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dnazeraj <dnazeraj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 15:16:41 by dnazeraj          #+#    #+#             */
/*   Updated: 2025/11/02 15:56:15 by dnazeraj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *ptr, int value, size_t count)
{
	size_t			i;
	unsigned char	*p;
	unsigned char	val;

	p = (unsigned char *)ptr;
	val = (unsigned char)value;
	i = 0;
	while (i < count)
	{
		p[i] = val;
		i++;
	}
	return (ptr);
}
