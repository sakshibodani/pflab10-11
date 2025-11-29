#include<stdio.h>
void reverse(char str[], int s, int e)
{
	if(s>=e)
	   return;
	else
	 {
	 	char temp=str[s];
	 	str[s]=str[e];
	 	str[e]=temp;
	 	
	 	return reverse(str,s+1,e-1);
	 }
}
int main()
{
char str[100];

    printf("Enter a string: ");
    fgets(str, 100, stdin);
    int length=0;
    while (str[length] !='\0')
    {
     length++;
    }
    reverse(str, 0, length - 1);
    printf("Reversed string: %s", str);
    return 0;
	
}
