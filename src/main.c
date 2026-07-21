#include<stdio.h>
#include "./admin/admin.h"
#include "./user/user.h"
int main(){
    int option;
    while (1)
    {
        printf("\n\n+======================+");
        printf("\n| FOOD DELIVERY SYSTEM |");
        printf("\n+======================+");
        printf("\nChoose Your Role-");
        printf("\n1.Restaurant Owner");
        printf("\n2.User");
        printf("\n3.Exit");
        printf("\nPlease Choose an Option: ");
        scanf("%d",&option);

        switch (option){
            case 1:
                admin_menu();
                break;
            case 2:
                user_menu();
                break;
            case 3:
                printf("Closing...\n");
                return 0;
            default:
                printf("Please enter a valid option.");
                break;
        }
    }
    return 0;
}