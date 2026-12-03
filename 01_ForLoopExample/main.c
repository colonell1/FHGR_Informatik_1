#include <stdio.h>
#include <string.h>
#include <stdbool.h>

typedef struct
{
    int id;
    char name[40];
    char lastname[40];
    char street[40];
    char streetnumber[10];
    char location[40];
    char country[20];
} Adress;

char attributes[6][20] = {
    "name",
    "lastname",
    "street",
    "streetnumber",
    "location",
    "country"};

main(void)
{
    Adress addresses[3] = {
        {.id = 1},
        {.id = 2},
        {.id = 3}};

    int address_count = sizeof(addresses) / sizeof(addresses[0]);
    int attr_count = sizeof(attributes) / sizeof(attributes[0]);

    for (int a = 0; a < address_count; a++)
    {
        printf("\n--- Address %d ---\n", addresses[a].id);

        char *fields[] = {
            addresses[a].name,
            addresses[a].lastname,
            addresses[a].street,
            addresses[a].streetnumber,
            addresses[a].location,
            addresses[a].country};

        for (int i = 0; i < attr_count; i++)
        {
            printf("Input %s: ", attributes[i]);
            scanf(" %49[^\n]", fields[i]);
        }
    }
    for (int k = 0; k < 3; k++)
    {
        int count = k + 1;
        printf("%d. Adresse:\n", count);
        printf("Name: %s\n", addresses[k].name);
        printf("Nachname: %s\n", addresses[k].lastname);
        printf("Strasse: %s\n", addresses[k].street);
        printf("Strassennummer: %s\n", addresses[k].streetnumber);
        printf("Ort: %s\n", addresses[k].location);
        printf("Land: %s\n", addresses[k].country);
        printf("\n");
    }
    return 0;
}