#ifndef NAME_LEN
#define NAME_LEN 25
#endif

#ifndef MAX_PARTS
#define MAX_PARTS 100
#endif

struct part
{
	int part_number;
	char part_name[NAME_LEN + 1];
	int on_hand;
};

struct part inventory[MAX_PARTS];

int find_number(int number);
void add_record(void);
void search(void);
void update(void);
void print_records(void);