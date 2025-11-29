#include <stdio.h>

int main()
{
    FILE *f;
    int runNO = 1;
    FILE *readFile = fopen("log.txt", "r");
    if (readFile != NULL)
     {
        char line[100];
        runNO=1;
        while (fgets(line, sizeof(line), readFile) != NULL)
            runNO++;
        fclose(readFile);
    }
       f=fopen("log.txt", "a");
      if (f==NULL)
       {
          printf("Error opening file!\n");
          return 1;
      }
    fprintf(f, "Program executed: Run #%d\n", runNO);
    fclose(f);
    printf("Log updated. This is run #%d\n", runNO);

    return 0;
}

