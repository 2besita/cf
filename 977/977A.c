#include <stdio.h>
#include <string.h>

int main(void)
{

	int n = 0;
	int k = 0;

	scanf(" %d %d", &n, &k);

	int r = 0;
	for (int i = 0; i < k; ++i) {
		if (n % 10 != 0) n = (n - 1);
		else n = (n / 10); 
	}
	r = n;
	printf("%d", r);
	return 0;
}
