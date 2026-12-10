#include "contact.h"

void load_contacts(struct addressbook *book)
{
    int i;
    FILE *fp;
    fp = fopen("contacts.txt","r");
    fscanf(fp, "%d\n",&book->contactcount);
    for(i = 0; i < book->contactcount; i++)
    {
        fscanf(fp,"%[^,],", book->contacts[i].name);
        fscanf(fp,"%[^,],", book->contacts[i].phone);
        fscanf(fp,"%[^\n]\n", book->contacts[i].email);
    }
    fclose(fp);
}