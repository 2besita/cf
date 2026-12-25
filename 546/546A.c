#include <stdio.h>

int main(void)
{
	int ival = 0;
	int m    = 0;
	int fnum = 0;

	scanf(" %d %d %d", &ival, &m, &fnum);

	int nval[fnum];
	int fval = 0;
	for (int i = 1; i <= fnum; i++) {
		nval[i-1] = i * ival;
	}

	for(int i=0; i<fnum; ++i) {
		fval += nval[i];
	}

	fval = (fval - m);
	if (fval <= 0) printf("0");
	else printf("%d", fval);

	return 0;
}
