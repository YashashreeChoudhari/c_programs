#include<stdio.h>
int main()
{
    char name[50];
    int hotel[3][3] = {0};
    int ch;
    int f, r;
    int newf, newr;
    int i, j;
    int totalBill;

    printf("----- Welcome to Hotel Siya -----\n");
    printf("Enter your name: ");
    scanf("%s", name);

    do
    {
        printf("\n===== MENU =====\n");
        printf("1. Book Room\n");
        printf("2. View Room Status\n");
        printf("3. Cancel Booking\n");
        printf("4. Update Room\n");
        printf("5. Generate Invoice\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &ch);

        switch(ch)
        {
            case 1:   // BOOK ROOM
                printf("Enter floor (0-2) and room (0-2): ");
                scanf("%d%d", &f, &r);

                if(f >= 0 && f < 3 && r >= 0 && r < 3)
                {
                    if(hotel[f][r] == 0)
                    {
                        hotel[f][r] = 1;
                        printf("Room successfully booked.\n");
                    }
                    else
                    {
                        printf("Room already booked.\n");
                    }
                }
                else
                {
                    printf("Invalid floor or room number.\n");
                }
                break;

            case 2:   // VIEW STATUS
                printf("\nRoom Status (1 = Booked, 0 = Available)\n");
                for(i = 0; i < 3; i++)
                {
                    for(j = 0; j < 3; j++)
                    {
                        printf("%d ", hotel[i][j]);
                    }
                    printf("\n");
                }
                break;

            case 3:   // CANCEL BOOKING
                printf("Enter floor and room to cancel: ");
                scanf("%d%d", &f, &r);

                if(f >= 0 && f < 3 && r >= 0 && r < 3)
                {
                    if(hotel[f][r] == 1)
                    {
                        hotel[f][r] = 0;
                        printf("Booking cancelled successfully.\n");
                    }
                    else
                    {
                        printf("Room is not booked.\n");
                    }
                }
                else
                {
                    printf("Invalid floor or room number.\n");
                }
                break;

            case 4:   // UPDATE ROOM
                printf("Enter current floor and room: ");
                scanf("%d%d", &f, &r);

                if(f >= 0 && f < 3 && r >= 0 && r < 3 && hotel[f][r] == 1)
                {
                    printf("Enter new floor and room: ");
                    scanf("%d%d", &newf, &newr);

                    if(newf >= 0 && newf < 3 && newr >= 0 && newr < 3)
                    {
                        if(hotel[newf][newr] == 0)
                        {
                            hotel[f][r] = 0;
                            hotel[newf][newr] = 1;
                            printf("Room updated successfully.\n");
                        }
                        else
                        {
                            printf("New room already booked.\n");
                        }
                    }
                    else
                    {
                        printf("Invalid new floor or room.\n");
                    }
                }
                else
                {
                    printf("Invalid current booking.\n");
                }
                break;

            case 5:   // GENERATE INVOICE
                totalBill = 0;

                printf("\n----- INVOICE -----\n");
                printf("Customer Name: %s\n", name);

                for(i = 0; i < 3; i++)
                {
                    for(j = 0; j < 3; j++)
                    {
                        if(hotel[i][j] == 1)
                        {
                            if(j % 2 == 0)
                                totalBill += 2000;   // AC
                            else
                                totalBill += 1000;   // Non-AC
                        }
                    }
                }

                printf("Total Bill: %d\n", totalBill);
                break;

            case 6:
                printf("Thank you for visiting Hotel Siya.\n");
                break;

            default:
                printf("Invalid choice.\n");
        }

    } while(ch != 6);

    return 0;
}
