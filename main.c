/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvan-hat <tvan-hat@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/18 16:55:08 by tvan-hat          #+#    #+#             */
/*   Updated: 2025/08/18 19:14:44 by tvan-hat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h> /*Purely for tests*/
#include <unistd.h>
#include <stdlib.h>
#include <fcntl.h>

#define BUF_SIZE 1024

int check_size(const char *argv, int file);

int /*char		**/read_function(const char *argv);

int main(int argc, const char *argv[])
{
	int i;
	int size;
	int file;
	
	i = 1;
	while(i < argc) // Yes, this condition is correct //
	{
		//printf("%s\n", argv[i]);  This is the correct way to read these arguments in main //
		
		file = read_function(argv[i]);
		printf("%d\n", file);
		size = check_size(argv[i], file);
		printf("%d\n", size);
		
		
		i++;	// increments number of argument, AKA what file we're using //
	}
	return (0);
}

int /*char		**/read_function(const char *argv) // Why can this only read 1 byte? //
{
	int i;
	int file;
	//char **matrix; // length - height //

	file = open(argv, O_RDONLY); //Open in read only, since we don't want to modify them//
	//buffer = (char*)malloc(1 * sizeof(char)); // This size is temporary //
	/*read(file, buffer, size);
	while(buffer != '\0')
	{
		if(buffer[i] == 0)
			break;
		i++;
	}*/
	return(file);
	/*return(matrix);*/
}

int		check_size(const char *argv, int file)
{
	int size;
	char *buffer;

	buffer = (char*)malloc(1 * sizeof(char));
	size = 0;
	while(buffer[size] != '\0')
	{
		if(size != 1)
		{
			free(buffer);
			buffer = (char*)malloc(size * sizeof(char));
		}
		read(file, buffer, size);
		printf("%c\n", buffer[size]);
		size++;
	}
	return(size);
}
