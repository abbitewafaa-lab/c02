/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: waabbite <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/18 14:31:09 by waabbite          #+#    #+#             */
/*   Updated: 2025/08/18 17:57:39 by waabbite         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*change_lower(char *s)
{
	int	i;

	i = 0;
	while (s[i])
	{
		if (s[i] >= 'A' && s[i] <= 'Z')
		{
			s[i] += 32;
		}
		i++;
	}
	return (s);
}

char	*ft_strcapitalize(char *str)
{
	int	start;
	int	i;

	change_lower(str);
	start = 1;
	i = 0;
	while (str[i] != '\0')
	{
		if ((str[i] >= 'a' && str[i] <= 'z') 
			|| (str[i] >= '0' && str[i] <= '9'))
		{
			if (start && (str[i] >= 'a' && str[i] <= 'z'))
			{
				str[i] -= 32;
			}
			start = 0;
		}
		else
		{
			start = 1;
		}
		i++;
	}
	return (str);
}
