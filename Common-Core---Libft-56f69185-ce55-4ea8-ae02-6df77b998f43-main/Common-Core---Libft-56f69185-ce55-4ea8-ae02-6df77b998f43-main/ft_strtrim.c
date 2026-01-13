/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dnazeraj <dnazeraj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/24 16:33:59 by dnazeraj          #+#    #+#             */
/*   Updated: 2025/11/02 17:12:32 by dnazeraj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	is_in_set(char c, const char *set)
{
	while (*set)
	{
		if (*set == c)
			return (1);
		set++;
	}
	return (0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t		len;
	char		*trimmed;
	const char	*start;
	const char	*end;

	if (!s1 || !set)
		return (NULL);
	start = s1;
	while (*start && is_in_set(*start, set))
		start++;
	end = s1 + ft_strlen(s1);
	while (end > start && is_in_set(*(end - 1), set))
		end--;
	len = end - start;
	trimmed = (char *)malloc(len + 1);
	if (!trimmed)
		return (NULL);
	ft_memcpy(trimmed, start, len);
	trimmed[len] = '\0';
	return (trimmed);
}
