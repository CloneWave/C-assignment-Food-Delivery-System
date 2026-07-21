#ifndef RESTAURANT_H
#define RESTAURANT_H
#define MAX_RESTAURANTS 10
typedef struct
{
    int id;
    char name[50];
}Restaurant;

int create_restaurant();
void add_menu();

#endif