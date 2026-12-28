#include <stdio.h>
#include <string.h>

int main(void)
{
	char n[20];
	scanf(" %s", n);

	int ns = strlen(n);
	int ln = 0;

	for (int i = 0; i < ns; ++i)
		if (n[i] == '4' || n[i] == '7')
			++ln;

	if (ln == 4 || ln == 7) printf("YES");
	else  printf("NO");

	return 0;
}
