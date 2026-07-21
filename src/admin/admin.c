#include<stdio.h>
#include "../restaurant/restaurant.h"

void admin_menu(){
    int option;
    while (1)
    {
        printf("\n\nAdmin-Dashboard");
        printf("\n1-Create Restaurant.");
        printf("\n2-Add Menu");
        printf("\n3-Back");
        printf("\nPlease choose an option: ");
        scanf("%d",&option);
        switch (option)
        {
        case 1:
            create_restaurant();
            break;
        case 2:
            add_menu();
            break;
        case 3:
            return;
        default:
            printf("Enter valid option.");
            break;
        }
    }
}