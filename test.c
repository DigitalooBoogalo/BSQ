#include <stdio.h> /*Purely for tests*/
#include <unistd.h>
#include <stdlib.h>
#include <fcntl.h>

int main(int argc, char *argv[])
{
	int **matrix;
	char *pointer;
	int file;  // Stores alias of the file we´re trying to access //
	int size;  // Number of Characters in the .txt file //
	int value; // Flags if read() was successful or not so the read() loop stops //
	int nrows; // Number of rows in the first line, stored because we need it for malloc // 
	int n_first_line; // Number of characters in the first line. Stored because these need to be ignored //
	int nlines; // Number of lines, since I´m going to need it to 

	pointer = (char*)malloc(1 * sizeof(char)); // Maybe allocating 1 single byte isn't a great idea //
	file = open(argv[1], O_RDONLY);
	size = 0;
	value = 1;
	while(value > 0 )
	{
		value = read(file, pointer, 1);
		printf("%s", pointer);
		size++;
	}
	printf("%d", size);
	// This loop is amazing. Lets me know the size of the file and pointer is a string //
	// Which means its behaviour is predictable //
	// Now all I need is to store the string inside a matrix as numbers //
	// Necessary : Remove first line, malloc an array appropriately
	close(file);
	file = open(argv[1], O_RDONLY); // Closing and re-opening the file just so I get a reset //
	n_first_line = 0;
	nrows = 0;
	pointer[0] = 's';
	printf("\n");
	while(pointer[0] != '\n')
	{
		read(file, pointer, 1);
		printf("%s", pointer);
		n_first_line++;
	}
	printf("%d\n", n_first_line); // Don´t forget \n characters, that´s why we get 6 (for our examples) //
	size = size - n_first_line; // We also need to remove a \n per line + 1 due to he last one //
	printf("%d\n", size);

	// This part just obtains the number of lines so we can finally malloc the array and assign it the proper values //

	close(file);
	file = open(argv[1], O_RDONLY);
	pointer[0] = 's';
	while(pointer[0] != '.')
	{
		//take nums until you find a '.' //
	}


	//Note for structure: All these loops could be different functions//
	//One opens the file and counts size (and closes it) //
	//Another one adjusts the size and mallocs the array //
	//And yet another one just to deal with the first line //
	return 0;
}
