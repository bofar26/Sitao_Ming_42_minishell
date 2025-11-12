/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bi_pwd.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mipang <mipang@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 23:35:11 by mipang            #+#    #+#             */
/*   Updated: 2025/10/29 00:00:05 by mipang           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minishell.h"

static size_t	ms_strlen(const char *s)
{
	size_t	i;

	i = 0;
	while (s && s[i])
		i++;
	return (i);
}

int	bi_pwd(void)
{
	const char	*pwd;
	char		buf[4096];
	size_t		len;

	pwd = getenv("PWD");
	if (pwd && *pwd)
	{
		len = ms_strlen(pwd);
		if (len > 0)
			write(1, pwd, len);
		write(1, "\n", 1);
		return (0);
	}
	if (getcwd(buf, sizeof(buf)) != NULL)
	{
		len = ms_strlen(buf);
		if (len > 0)
			write(1, buf, len);
		write(1, "\n", 1);
		return (0);
	}
	return (1);
}
