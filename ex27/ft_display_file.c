/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_display_file.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ajoao <ajoao@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/10 11:51:04 by ajoao             #+#    #+#             */
/*   Updated: 2026/04/10 12:20:20 by ajoao            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <fcntl.h>

int	main(int argc, char **argv)
{
	int		fd;
	char	buffer[1024];
	int		bytes;

	if (argc == 1)
	{
		return (write(1, "File name missing.\n", 19), 1);
	}
	if (argc > 2)
	{
		return (write(1, "Too many arguments.\n", 20), 1);
	}
	fd = open(argv[1], O_RDONLY);
	if (fd == -1)
	{
		return (write(1, "Cannot read file.\n", 18), 1);
	}
	bytes = read(fd, buffer, 1024);
	while (bytes > 0)
	{
		write(1, buffer, bytes);
		bytes = read(fd, buffer, 1024);
	}
	close(fd);
	return (0);
}
