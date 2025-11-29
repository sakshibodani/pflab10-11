#include <stdio.h>
#include <string.h>
int main()
{
    char words[5][20] = { "pf lab", "program", "software", "computer", "instructor" };
    char input[20];
    int found = 0;
    printf("Enter a word to search: ");
    fgets(input, 20, stdin);
    input[strcspn(input, "\n")] = '\0';
    int i;
    for (i= 0; i < 5; i++)
    {
      if (strcmp(words[i], input)==0)
       {
        found = 1;
            break;
        }
    }
    if (found)
       printf("found\n");
    else
     printf("not Found\n");

    return 0;
}

