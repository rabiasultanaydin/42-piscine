/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raaydin <raaydin@student.42kocaeli.co      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/15 18:10:56 by raaydin           #+#    #+#             */
/*   Updated: 2026/09/18 00:15:38 by raaydin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

char	*ft_strjoin(int size, char **strs, char *sep)
{
	char	*join;
	int		i;
	int		j;
	int		k;

	i = 0;
	j = 0;
	k = 0;
	join = (char *) malloc(sizeof(strs));
	while (i < size)
	{
		j = 0;
		while (strs[i][j])
		{
			join[j++] = strs[i][j++];
		}
		while (sep[j] && i < size - 1)
		{
			join[j++] = sep[k++];
		}
		i++;
	}
	join[j] = '\0';
	return (join);
}
