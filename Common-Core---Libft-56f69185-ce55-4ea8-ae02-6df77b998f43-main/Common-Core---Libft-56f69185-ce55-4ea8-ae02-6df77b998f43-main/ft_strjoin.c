/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dnazeraj <dnazeraj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/24 15:58:26 by dnazeraj          #+#    #+#             */
/*   Updated: 2025/11/02 17:12:08 by dnazeraj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*bigstr;
	size_t	i;

	if (!s1 || !s2)
		return (NULL);
	bigstr = (char *)malloc(ft_strlen(s1) + ft_strlen(s2) + 1);
	if (!bigstr)
		return (NULL);
	i = 0;
	while (*s1)
		bigstr[i++] = *s1++;
	while (*s2)
		bigstr[i++] = *s2++;
	bigstr[i] = '\0';
	return (bigstr);
}
