#include <stdio.h>
#include <string.h>
#include <stdlib.h>
void reverse(char str[], int s, int e)
{
    if(s >= e)
        return;
    char temp = str[s];
    str[s] = str[e];
    str[e] = temp;
    reverse(str, s + 1, e - 1);
}
int main()
{
    int n;
    printf("Enter size of string: ");
    scanf("%d", &n);
    getchar();
    char *str = (char *)calloc(n, sizeof(char));
    if(str == NULL)
    {
        printf("Memory error\n");
        return 1;
    }
    printf("Enter string: ");
    fgets(str, n, stdin);
    str[strcspn(str, "\n")] = '\0';
    int length = strlen(str);
    char *copy = (char *)calloc(n, sizeof(char));
    strcpy(copy, str);
    reverse(copy, 0, length - 1);
    if(strcmp(str, copy) == 0)
        printf("Palindrome\n");
    else
        printf("Not Palindrome\n");

    free(str);
    free(copy);

    return 0;
}

