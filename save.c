#include "contact.h"

void saveContactsToFile(struct addressbook *book)
{
    int i;
    FILE *fp;
    fp = fopen("contacts.txt","w");
    fprintf(fp,"%d\n",book->contactcount);
    for(i = 0; i < book -> contactcount; i++)
    {
        fprintf(fp, "%s,%s,%s\n", book->contacts[i].name, book->contacts[i].phone, book->contacts[i].email);
    }
    fclose(fp);
}