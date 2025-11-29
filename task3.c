#include <stdio.h>
struct flight {
    int flightNo;
    char departure[30];
    char destination[30];
    char date[20];
    int seats;
};
struct flight bookseat(struct flight *f)
{
    if ((*f).seats>0) 
	{
        (*f).seats--;
        printf("Seat booked! Seats left: %d\n", (*f).seats);
    } 
	else
     	{
        printf("No seats available!\n");
    }
}
void inputflight(struct flight f)
{
	 printf("enter flight number: ");
         scanf("%d", &f.flightNo);
       printf("enter departure city: ");
         scanf("%s", f.departure);
       printf("enter destination city: ");
         scanf("%s", f.destination);
       printf("enter date: ");
         scanf("%s", f.date);
       printf("enter available seats: ");
         scanf("%d", &f.seats);
}
void display(struct flight f)
{
    printf("\n\tflight Details \n");
    printf("\t\t-------------------------\n");
    printf("flight Number: %d\n", f.flightNo);
    printf("departure: %s\n", f.departure);
    printf("destination: %s\n", f.destination);
    printf("date : %s\n", f.date);
    printf("seats Left: %d\n", f.seats);
}
int main()
{
    struct flight f;
       inputflight(f);
    int choice;
    do {
        printf("\n1. Book a seat");
        printf("\n2. Display flight details");
        printf("\n3. Exit");
        printf("\nEnter choice: ");
        scanf("%d", &choice);

        if (choice==1)
            bookseat(&f);   
        else if (choice==2)
            display(f);

    } while (choice !=3);
    return 0;
}

