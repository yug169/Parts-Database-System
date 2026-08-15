#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
#include "header.h"

int number_parts = 0;

int find_number(int number)
{
	for (int i = 0; i < number_parts; i++)
	{
		if (number == inventory[i].part_number)
		{
			return i;
		}
	}
	return -1;
}

void add_record(void)
{
	int partnum_temp;
	char partname_temp[NAME_LEN + 1];
	int on_hand_temp;

	if (number_parts == MAX_PARTS)
	{
		printf("Maximum capacity reached; Ignored.\n");
		return;
	}

	printf("Enter part number: ");
	if (scanf("%d", &partnum_temp) != 1)
	{
		printf("Incorrect input. Discarded\n");
		return;
	}

	if (find_number(partnum_temp) >= 0)
	{
		printf("Part already exists.\n");
		return;
	}

	printf("Enter part name: ");
	if (scanf("%s", &partname_temp) != 1)
	{
		printf("Incorrect input. Discarded\n");
		return;
	}

	printf("Enter on-hand amount: ");
	if (scanf("%d", &on_hand_temp) != 1)
	{
		printf("Incorrect input. Discarded\n");
		return;
	}

	inventory[number_parts].part_number = partnum_temp;
	strcpy(inventory[number_parts].part_name, partname_temp);
	inventory[number_parts].on_hand = on_hand_temp;

	number_parts++;
}

void search(void)
{
	int partnum_temp;

	printf("Enter part number: ");
	if (scanf("%d", &partnum_temp) != 1)
	{
		printf("Incorrect input. Discarded\n");
		return;
	}

	int i = find_number(partnum_temp);
	if (i < 0)
	{
		printf("Part number not found.\n");
		return;
	}

	printf("Part name: %s\nOn hand: %d\n", inventory[i].part_name, inventory[i].on_hand);
}

void update(void)
{
	int partnum, new_on_hand;

	printf("Enter part number: ");
	if (scanf("%d", &partnum) != 1)
	{
		printf("Incorrect input. Discarded\n");
		return;
	}

	int i = find_number(partnum);
	if (i < 0)
	{
		printf("Part number not found.\n");
		return;
	}

	printf("Enter new on hand amount: ");
	if (scanf("%d", &new_on_hand) != 1)
	{
		printf("Incorrect input. Discarded\n");
		return;
	}

	inventory[i].on_hand = new_on_hand;
	printf("Updated!\n");
}

void print_records(void)
{
	printf("Part Number   Part Name			   Quantity on hand\n");
	for (int i = 0; i < number_parts; i++)
		printf("%7d		%-25s%11d\n", inventory[i].part_number, inventory[i].part_name, inventory[i].on_hand);
}