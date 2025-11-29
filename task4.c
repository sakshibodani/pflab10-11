#include <stdio.h>
#include <string.h>

struct movie {
    char title[50];
    char genre[50];
    char director[40];
    int releaseyear;
    float rating;
};

int main()
{
    struct movie m[100];
    int ch;
    int count=0;
    do
    {
        printf("\nWelcome to My Movie Theater!!\n");
        printf("-----------------------------\n");
        printf("MENU\n");
        printf("1. ADD A MOVIE\n2. SEARCH BY GENRE\n3. DISPLAY ALL MOVIES\n4. EXIT\n");
        printf("Enter choice: ");
        scanf("%d", &ch);
        getchar();

        if (ch == 1)
        {
            printf("enter movie title: ");
            fgets(m[count].title, 50, stdin);
            m[count].title[strcspn(m[count].title, "\n")]='\0';
            printf("enter movie genre: ");
            fgets(m[count].genre, 50, stdin);
            m[count].genre[strcspn(m[count].genre, "\n")]='\0';
            printf("enter movie director: ");
            fgets(m[count].director, 40, stdin);
            m[count].director[strcspn(m[count].director, "\n")]= '\0';
            printf("enter release year: ");
            scanf("%d", &m[count].releaseyear);
            printf("Enter rating (0–10): ");
            scanf("%f", &m[count].rating);
            getchar();
            count++;
            printf("\nMovie added successfully!\n");
        }

        else if (ch==2)
        {
            char search[50];
            printf("Enter genre to search: ");
            fgets(search, 50, stdin);
            search[strcspn(search, "\n")] = '\0';
            int found = 0;
            int i;
            for (i=0; i < count; i++)
            {
                if (strcmp(search, m[i].genre) == 0)
                {
                    found = 1;
                    printf("\n--- MOVIE FOUND ---\n");
                    printf("Title: %s\n", m[i].title);
                    printf("Genre: %s\n", m[i].genre);
                    printf("Director: %s\n", m[i].director);
                    printf("Year: %d\n", m[i].releaseyear);
                    printf("Rating: %.1f\n", m[i].rating);
                }
            }
            if (!found)
                printf("No movies found for this genre.\n");
        }

        else if (ch == 3)
        {
            if (count == 0)
            {
                printf("No movies added yet.\n");
            }
            else
            {
                printf("\n--- ALL MOVIES ---\n");
                int i;
                for (i = 0; i < count; i++)
                {
                    printf("\nMovie %d:\n", i + 1);
                    printf("Title: %s\n", m[i].title);
                    printf("Genre: %s\n", m[i].genre);
                    printf("Director: %s\n", m[i].director);
                    printf("Year: %d\n", m[i].releaseyear);
                    printf("Rating: %.1f\n", m[i].rating);
                }
            }
        }

        else if (ch==4)
        {
            printf("Exiting program...\n");
            break;
        }

        else
        {
            printf("Invalid choice!\n");
        }

    } while (ch != 4);

    return 0;
}

