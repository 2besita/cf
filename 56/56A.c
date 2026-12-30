#include <stdio.h>
#include <string.h>

int main(void)
{
	int n = 0;
	scanf(" %d", &n);

	int  v = 0;
	char c[101];

	for (int i = 0; i < n; ++i) {
		scanf(" %s", c);
		if (strcmp(c, "ABSINTH")   == 0 ||
			strcmp(c, "BEER")      == 0 ||
			strcmp(c, "BRANDY")	   == 0 ||
			strcmp(c, "CHAMPAGNE") == 0 ||
			strcmp(c, "GIN")       == 0 ||
			strcmp(c, "RUM")       == 0 ||
			strcmp(c, "SAKE")      == 0 ||
			strcmp(c, "TEQUILA")   == 0 ||
			strcmp(c, "VODKA")     == 0 ||
			strcmp(c, "WHISKEY")   == 0 ||
			strcmp(c, "WINE")      == 0 ||
			strcmp(c, "0")         == 0 ||
			strcmp(c, "1")         == 0 ||
			strcmp(c, "2")         == 0 ||
			strcmp(c, "3")         == 0 ||
			strcmp(c, "4")         == 0 ||
			strcmp(c, "5")         == 0 ||
			strcmp(c, "6")         == 0 ||
			strcmp(c, "7")         == 0 ||
			strcmp(c, "8")         == 0 ||
			strcmp(c, "9")         == 0 ||
			strcmp(c, "10")        == 0 ||
			strcmp(c, "11")        == 0 ||
			strcmp(c, "12")        == 0 ||
			strcmp(c, "13")        == 0 ||
			strcmp(c, "14")        == 0 ||
			strcmp(c, "15")        == 0 ||
			strcmp(c, "16")        == 0 ||
			strcmp(c, "17")        == 0) ++v;
	}

	printf("%d", v);
	return 0;
}
