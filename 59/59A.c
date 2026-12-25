#include <stdio.h>

int main(void)
{
	char s[101];
	scanf(" %s", s);

	char c;
	int  ma = 0;
	int  mi = 0;
	for (int i = 0; i < 101 && s[i] != '\0'; i++) {
		c = s[i];
		if (c >= 'A' && c <= 'Z') ma++;
		else mi++;
	}

	if (mi >= ma) {
		for (int i = 0; i < 101 && s[i] != '\0'; i++) {
			if (s[i] >= 'A' && s[i] <= 'Z') {
				s[i] = s[i] + 32;
			}
		}
	} else {
		for (int i = 0; i < 101 && s[i] != '\0'; i++) {
			if (s[i] >= 'a' && s[i] <= 'z') {
				s[i] = s[i] - 32;
			}
		}
	}

	printf(" %s", s);
	return 0;
}
