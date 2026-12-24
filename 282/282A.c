#include <stdio.h>

int main(void)
{
	int  n = 0;
	char line[4];
	int	 result = 0;

	scanf(" %d", &n);

	for(int i=0; i<n; ++i) {
		scanf( "%s", line);	
        if(line[0] == 'X' || line[1] == '-' || line[2] == '-') result--;
        if(line[0] == '-' || line[1] == '-' || line[2] == 'X') result--;
        if(line[0] == 'X' || line[1] == '+' || line[2] == '+') result++;
        if(line[0] == '+' || line[1] == '+' || line[2] == 'X') result++;
	}

	printf("%d", result);
	return 0;
}
