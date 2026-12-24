#include <stdio.h>
#include <string.h>

typedef struct
{
	char word_c[100];
	int	 word_s;
} word;

int main(void)
{
    int  n;
	word w;

    scanf(" %i", &n);

    for(int i=0; i<n; ++i) {
        scanf(" %s", w.word_c);
        w.word_s = strlen(w.word_c);

		char first   = w.word_c[0];
		int  between = w.word_s - 2;
		char last    = w.word_c[w.word_s - 1];

		if (w.word_s > 10) {
			printf("%c%d%c\n", first, between, last);
		} else {
			printf("%s\n", w.word_c);
		}	
    }
	return 0;
}
