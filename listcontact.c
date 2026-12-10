#include "contact.h"

void list_contact(struct addressbook *book)
{
    int i;
    printf("-----------------------------\n");
    printf("        CONTACT LIST         \n");
    printf("-----------------------------\n");
    printf("------------------------------------------------------------\n");
    printf("%-20s %-15s %s\n","Name","Phone number","Email");
    printf("------------------------------------------------------------\n");
    for (i = 0; i < book->contactcount; i++)
    {
        printf("%-20s %-15s %s\n",book->contacts[i].name, book->contacts[i].phone, book->contacts[i].email);
    }
    printf("------------------------------------------------------------\n");
}