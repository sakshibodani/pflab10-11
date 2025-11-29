#include <stdio.h>
int main() {
    FILE *file;
    char filename[100];
    char ch;
    int characters = 0, words = 0, lines = 0;
    int WORD=0;
    printf("Enter the filename: ");
    scanf("%99s", filename);
    file = fopen(filename, "r");
    if (file == NULL) 
	{
        printf("Could not open file %s\n", filename);
        return 1;
    }
    while (1) {
        ch = fgetc(file);
        if ( ch==0)
		 break; 
        if (ch=='\n') {
            lines++;
        }
        if (ch == ' ' || ch=='\n' || ch=='\t') 
		{
            if (WORD) {
                words++;
                WORD= 0;
            }
        } else {
            WORD= 1;
        }
        if (ch != 0) {
            characters++;
        }
    }
    if (WORD) {
        words++;
    }

    fclose(file);
    printf("Characters: %d\n", characters);
    printf("Words: %d\n", words);
    printf("Lines: %d\n", lines);

    return 0;
}

