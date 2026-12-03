/*
---------------------------------------------------------
URI Calculator: Calculator for electrical quantities (Voltage, Resistance, Current, Power)
---------------------------------------------------------
Autor: Max Nell
Firma: FHGR
Version: 1.0
Datum: 21.10.2026
*/

#include <stdio.h>

int main(void)
{
    int tree_height;
    int tree_width;
    int tree_spaces;
    int tree_needles = 1;

    printf("Wie gross muss der Baum sein?\n");
    scanf("%d", &tree_height);

    tree_width = tree_height + 2;
    tree_spaces = tree_height - 1;
    printf("Spaces: %d", tree_spaces);

    printf("Breite : %d\n", tree_width);

    printf("\033[2;32m");

    for (int i = 0; i < tree_height; i++)
    {
        for (int k = 0; k < tree_spaces; k++)
        {
            printf(" ");
        }

        for (int j = 0; j < tree_needles; j++)
        {
            printf("*");
        }

        tree_needles = tree_needles + 2;
        tree_spaces = tree_spaces - 1;

        printf("\n");
    }
    printf("\033[0m");

    for (int m = 0; m < tree_height - 1; m++)
    {

        printf(" ");
    }
    printf("\033[38;5;94m|\033[0m");
    printf("\nMerry Christmas :)");
}
