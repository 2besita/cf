#include <stdio.h>
#include <stdbool.h>
#include <string.h>

void check_odd(int nick_size)
{
	int result = nick_size % 2;

	if (result == 0) {
		printf("CHAT WITH HER!");
	} else {
		printf("IGNORE HIM!");
	}
}

int distinct(char nickname[101])
{
	int distinct_chars = 0;

	for (int c = 0; c < strlen(nickname); c++) {
		bool appears = false;
		for (int a = 0; a < c; a++) {
			if (nickname[a] == nickname[c]) {
				appears = true;
				break;
			}
		}

		if (!appears) distinct_chars++;
	}

	return distinct_chars;
}

int main(void)
{
	char nickname[101];
	scanf(" %s", nickname);

	int nick_size = strlen(nickname);
	int distinct_chars =  distinct(nickname);
	check_odd(distinct_chars);
	return 0;
}
