/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maito <maito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/28 11:59:03 by maito             #+#    #+#             */
/*   Updated: 2026/05/30 10:21:36 by maito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../get_next_line.h"
#include <fcntl.h>
#include <stdio.h>
#include <unistd.h>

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

static void	test_file(char *title, char *filename)
{
	int		fd;
	char	*line;
	int		count;

	printf("\n=== %s ===\n", title);
	fd = open(filename, O_RDONLY);
	if (fd < 0)
	{
		perror("open");
		return ;
	}
	count = 1;
	line = get_next_line(fd);
	while (line)
	{
		printf("[%d] <", count);
		print_visible(line);
		printf(">\n");
		free(line);
		count++;
		line = get_next_line(fd);
	}
	printf("\nNULL returned\n");
	close(fd);
}

int	main(void)
{
	test_file("test file", "tests/test.txt");
	test_file("multiple long lines", "tests/42_long_multi_line.txt");
	test_file("single long line", "tests/42_long_single_line.txt");
	test_file("multiple short lines", "tests/42_multi_line.txt");
	test_file("single short line", "tests/42_single_line.txt");
	test_file("multiple single characters", "tests/42_multi_char.txt");
	test_file("single single character", "tests/42_single_char.txt");
	test_file("multiple newlines", "tests/42_only_multi_newline.txt");
	test_file("single newline", "tests/42_only_single_newline.txt");
	test_file("empty", "tests/42_empty.txt");
	return (0);
}
