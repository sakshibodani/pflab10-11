#include <stdio.h>
#include <string.h>
struct player{
    char name[50];
    int age;
    char position[30];
};
struct Team {
    char name[50];
    char sport[30];
    struct player p[20];
    int playercount;
};
void addPlayer(struct Team *t)
{
    if ((*t).playercount >= 20) {
        printf("Team is full!\n");
        return;
    }
    struct player p;
    printf("Enter player name: ");
    fgets(p.name, 50, stdin);
    p.name[strcspn(p.name, "\n")] = '\0';
    printf("Enter age: ");
    scanf("%d", &p.age);
    getchar(); 
    printf("Enter position: ");
    fgets(p.position, 30, stdin);
    p.position[strcspn(p.position, "\n")] = '\0';
    (*t).p[(*t).playercount] = p;
    (*t).playercount++;
    printf("Player added successfully!\n");
}
void searchposition(struct Team t)
{
    char pos[30];
    int found = 0;

    printf("Enter position to search: ");
    fgets(pos, 30, stdin);
    pos[strcspn(pos, "\n")] = '\0';

    printf("\nPlayers in position '%s':\n", pos);
int i;
    for ( i = 0; i < t.playercount; i++) {
        if (strcmp(t.p[i].position, pos) == 0) {
            found = 1;
            printf("Name: %s, Age: %d\n", t.p[i].name, t.p[i].age);
        }
    }
    if (!found)
        printf("No players found in this position.\n");
}
void displayteam(struct Team t)
{
    printf("\n=== Team Details ===\n");
    printf("Team Name: %s\n", t.name);
    printf("Sport: %s\n", t.sport);
    printf("Players (%d):\n", t.playercount);
     int i;
    for (i = 0; i < t.playercount; i++)
	 {
        printf("%d) %s | Age: %d | Position: %s\n", i + 1,  t.p[i].name,  t.p[i].age, t.p[i].position);
    }
}

int main()
{
    struct Team t;
    t.playercount = 0;
    printf("Enter team name: ");
    fgets(t.name, 50, stdin);
    t.name[strcspn(t.name, "\n")] = '\0';
    printf("Enter sport: ");
    fgets(t.sport, 30, stdin);
    t.sport[strcspn(t.sport, "\n")] = '\0';
    int choice;
    do {
        printf("\n1. Add Player\n");
        printf("2. Search Players by Position\n");
        printf("3. Display Team Details\n");
        printf("4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);
        getchar();
        switch (choice) {
            case 1: 
			 addPlayer(&t);
			 break;
            case 2: searchposition(t); 
			break;
            case 3: 
			displayTeam(t); 
			break;
            case 4: 
			printf("Exiting...\n");
			 break;
            default:
			 printf("Invalid choice.\n");
    }
    } while (choice != 4);

    return 0;
}

