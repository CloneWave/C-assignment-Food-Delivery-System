#include<stdio.h>
#include "../restaurant/restaurant.h"
const char* RESTAURANT="../data/restaurant.dat";
const char* MENU="../data/menu.dat";
void user_menu(){
    printf("\n\n--Restaurants providing delivery services--");

    //Read data and display restaurants
    FILE *fp=fopen(RESTAURANT,"rb");
    if(fp==NULL){
        printf("Unable to open file.");
    }
    //structure to read data
    Restaurant res_read;

    while(fread(&res_read,sizeof(res_read),1,fp)){
            printf("\n%d: %s", res_read.id, res_read.name);
        }
    fclose(fp);
    }


void view_restaurant(){
    int choice;
    printf("Choose a restaurant: ");
    scanf("%d", &choice);
}