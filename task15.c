#include <stdio.h>

int main()
{
    FILE *f1, *f2, *f3;
    char line[200];
    f1=fopen("file1.txt", "r");
    f2=fopen("file2.txt", "r");
    f3=fopen("merged.txt", "w");
    if (f1 == NULL || f2 == NULL || f3 == NULL) 
	{
        printf("Error opening files!\n");
        return 1;
    }
    while (fgets(line,sizeof(line), f1) != NULL) 
	{
        fputs(line, f3);
    }
    while (fgets(line, sizeof(line), f2) != NULL) 
	{
        fputs(line, f3);
    }
    printf("Files merged successfully into merged.txt\n");
    fclose(f1);
    fclose(f2);
    fclose(f3);
    return 0;
}

