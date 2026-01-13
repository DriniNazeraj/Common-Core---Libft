/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dnazeraj <dnazeraj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 20:34:34 by dnazeraj          #+#    #+#             */
/*   Updated: 2025/11/02 17:12:28 by dnazeraj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	int		i;
	char	cc;

	cc = (char)c;
	i = 0;
	while (s[i] != '\0')
		i++;
	if (cc == '\0')
		return ((char *)&s[i]);
	while (i >= 0)
	{
		if (s[i] == cc)
			return ((char *)&s[i]);
		i--;
	}
	return (0);
}

// char	*ft_strrchr(const char *s, int c);

// int	main(void)
// {
// 	char	str[] = "banana";
// 	char	ch = 'a';
// 	char	*result;

// 	result = ft_strrchr(str, ch);
// 	if (result != NULL)
// 		printf("Last occurrence of '%c' is at: %s\n", ch, result);
// 	else
// 		printf("Character '%c' not found.\n", ch);
// 	return (0);
// }
