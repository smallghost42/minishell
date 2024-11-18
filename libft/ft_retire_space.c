/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_retire_space.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ferafano <ferafano@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/02 11:46:26 by ferafano          #+#    #+#             */
/*   Updated: 2024/11/04 14:13:53 by ferafano         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_retire_space(char *str)
{
	int		i;
	int		len;
	char	*new_str;

	if (!str)
		return (NULL);
	if (str[0] == '\0' || ft_is_blank(str))
		return (ft_strdup(""));
	i = 0;
	len = ft_strlen(str) - 1;
	if (len < 0)
		return (str);
	while (ft_isspace(str[i]))
		i++;
	while (ft_isspace(str[len]))
		len--;
	new_str = ft_substr(str, i, len - i + 1);
	return (new_str);
}
