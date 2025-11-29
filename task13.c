#include <stdio.h>
#include <stdlib.h> 
int main() {
    FILE *fp;
    char filename[] = "data.txt";
    char buffer[10]; 
    fp = fopen(filename, "w"); 
    if (fp == NULL) {
        perror("Error opening file");
        return 1;
    }
    printf("Contents of '%s' have been deleted.\n", filename);
    fclose(fp);
    fp = fopen(filename, "r"); 
    if (fp == NULL) {
        perror("Error opening file for reading");
        return 1;
    }

    if (fgets(buffer, sizeof(buffer), fp) == NULL) {
        printf("File '%s' is confirmed to be empty.\n", filename);
    } else {
        printf("File '%s' is NOT empty. Contents found: %s\n", filename, buffer);
    }

    fclose(fp);
    return 0;
}
