#include "contact.h"

int search_email(struct addressbook *book)
{
    int i;
    char stre[50];
    printf("Enter the email address : ");
    scanf("%49s",stre);
    printf("------------------------------------------------------------\n");
    printf("%-20s %-15s %s\n","Name","Phone number","Email");
    printf("------------------------------------------------------------\n");
    for(i = 0; i < book->contactcount; i++)
    {
        if((strcmp(stre, book->contacts[i].email)) == 0)
        {
        
            printf("%-20s %-15s %s\n",book->contacts[i].name, book->contacts[i].phone, book->contacts[i].email);
            return i;
        }
    }
    printf("EMAIL ADRESS NOT FOUND\n");
    return -1;
}

int search_phone(struct addressbook *book)
{
    int i;
    char strp[20];
    printf("Enter the phone number : ");
    scanf("%19s",strp);
    printf("------------------------------------------------------------\n");
    printf("%5s %-20s %-15s %s\n","Sl.no","Name","Phone number","Email");
    printf("------------------------------------------------------------\n");
    for(i = 0; i < book->contactcount; i++)
    {
        if((strcmp(strp, book->contacts[i].phone)) == 0)
        {
            printf("%-5d %-20s %-15s %s\n",i + 1,book->contacts[i].name, book->contacts[i].phone, book->contacts[i].email);
            return i;
        }
    }
    printf("PHONE NUMBER NOT FOUND\n");
    return -1;
    }

int search_name(struct addressbook *book, int indices[])
{
    int i = 0,count = 0; 
    char sname[50];

    printf("Enter the name : ");
    scanf(" %[^\n]",sname);
    printf("------------------------------------------------------------\n");
    printf("%5s %-20s %-15s %s\n","Sl.no","Name","Phone number","Email");
    printf("------------------------------------------------------------\n");
    for(i = 0; i < book->contactcount ; i++)
    {
        if (strstr(book->contacts[i].name, sname) != NULL)
        {
            indices[count] = i;
            count ++;

            printf("%-5d %-20s %-15s %s\n",count,book->contacts[i].name, book->contacts[i].phone, book->contacts[i].email);

        }
    }
    if (count == 0)
    {
        printf("NAME NOT FOUND\n");
    }
    return count;
}

int search_contact(struct addressbook *book, int indices[])
{
    int choice = 0;
    printf("--------------------------------\n");
    printf(" Entered into Search Contacts\n");
    printf("--------------------------------\n\n");
    printf("Using what would you like to search for the contact? (select numbers 1 or 2 or 3 according to the list)\n");
    printf("1. Name\n");
    printf("2. Phone number\n");
    printf("3. Email\n");
    printf("\n");
    printf("Enter your choice :");
    scanf("%d",&choice);
    switch(choice)
    {  
        case 1: 
            return search_name(book, indices);
            

        case 2:
            return search_phone(book);

         case 3:
            return search_email(book);

        default :
            printf("INVALID CHOICE\n");
            return -1;
    }
}