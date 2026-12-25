#include <stdio.h>

int main(void)

{
	int n = 0, k = 0;
	scanf(" %d %d", &n, &k);

	int c[n];
	for(int i=0; i<n; ++i) {
		scanf(" %d", &c[i]);
	}

	int min = c[k-1];
	int pass = 0;
	for(int i=0; i<n; ++i) {
		if(c[i] >= min && c[i] > 0) ++pass;
	}

	printf("%d", pass);

	return 0;
}
