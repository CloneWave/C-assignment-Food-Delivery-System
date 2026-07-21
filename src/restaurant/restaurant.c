#include<stdio.h>
#include<string.h>
#include "restaurant.h"
#include "../menu/menu.h"

const char* RESTAURANT_FILE="../data/restaurant.dat";
const char* MENU_FILE="../data/menu.dat";
int create_restaurant(){
    Restaurant res;
    FILE *fp=fopen(RESTAURANT_FILE,"ab+");
    if(fp==NULL){
        printf("\nUnable to open file.");
        return 0;
    }
    int c;
    do{
        c=getchar();
    }while (c!='\n'&&c!=EOF);

    printf("Enter restaurant name: ");
    fgets(res.name,sizeof(res.name),stdin);
    res.name[strcspn(res.name,"\n")]='\0';
    
    int max_id = 0;
    Restaurant temp;
    while (fread(&temp, sizeof(Restaurant), 1, fp) == 1)
    {
        if (temp.id > max_id)
            max_id = temp.id;
    }
    res.id = max_id + 1;
    fwrite(&res,sizeof(res),1,fp);
    printf("Restaurant registered successfully");
    fclose(fp);
    return 1;
}
void add_menu(){
    MenuItem menu;

    FILE *fp=fopen(MENU_FILE,"ab+");
    if(fp==NULL){
        printf("File not fount.");
        return;
    }

    while (1)
    {   
        int option;
        printf("\nEnter item name: ");
        fgets(menu.name,sizeof(menu.name),stdin);
        menu.name[strcspn(menu.name,"\n")]='\0';
        printf("\nEnter price: ");
        scanf("%f",&menu.price);
        while(getchar()!='\n');
        printf("\n1-Add another item.");
        printf("\n2-Exit");
        printf("\nOption: ");
        scanf("%d",&option);

        while(getchar()!='\n');
        switch (option)
        {   
            case 1:
                printf("Continuing...");
                fwrite(&menu,sizeof(menu),1,fp);
                break;
            case 2:
                fclose(fp);
                return;
            default:
                printf("\nEnter valid option.");
                break;
        }
    }
    
}