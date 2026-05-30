/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_get_next_line_fd0.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maito <maito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/30 10:33:48 by maito             #+#    #+#             */
/*   Updated: 2026/05/30 10:46:43 by maito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../get_next_line.h"
#include <stdio.h>

static void	print_visible(char *s)
{
	while (*s)
	{
		if (*s == '\n')
			printf("\\n");
		else
			putchar(*s);
		s++;
	}
}

int	main(void)
{
	char *line;

	while ((line = get_next_line(0)) != NULL)
	{
		print_visible(line);
		printf("\n");
		free(line);
	}
	return (0);
}