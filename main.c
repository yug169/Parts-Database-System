#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include "header.h"

int main(void)
{
	char code;
	printf("i - Insert\ns- Search\nu - update\np - Print\nq - Quit\n");

	for (;;)
	{
		printf("Enter code: ");
		(void)scanf(" %c", &code);
		while (getchar() != '\n');

		switch (code)
		{
		case 'i': add_record(); break;
		case 's': search(); break;
		case 'u': update(); break;
		case 'p': print_records(); break;
		case 'q': printf("Exit succesful.\n"); return 0;
		default: printf("Invalid input.\n"); continue;
		}
		printf("\n");
	}
}