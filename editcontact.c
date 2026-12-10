#include "contact.h"

void edit_name(struct addressbook *book, int index)
{
    char nname[50];
    printf("Enter the new name : ");
    scanf(" %[^\n]",nname);

    if (validate_name(nname))
    {
        strcpy(book->contacts[index].name, nname);
        printf("CONTACT UPDATED\n");
    }
    else
    {
        printf("Invalid name\n");
    }
}

void edit_phone(struct addressbook *book, int index)
{
    char nphone[20];
    printf("Enter the new phone number : ");
    scanf("%19s",nphone);

    if (validate_phone(nphone))
    {
        strcpy(book->contacts[index].phone, nphone);
        printf("CONTACT UPDATED\n");
    }
    else
    {
        printf("Invalid phone number\n");
    }
}

void edit_email(struct addressbook *book, int index)
{
    char nemail[50];
    printf("Enter the new Email address : ");
    scanf("%49s",nemail);

    if (validate_email(nemail))
    {
        strcpy(book->contacts[index].email, nemail);
        printf("CONTACT UPDATED\n");
    }
    else
    {
        printf("Invalid Email address\n");
    }
}

void edit_contact(struct addressbook *book)
{
    printf("--------------------------------\n");
    printf("  Entered into Edit contact\n");
    printf("--------------------------------\n");
    
    int indices[50];
    int search_choice;
    int count;
    int index = 0;
    int selected;

    int edit_choice; 

    printf("Using what would you like to search for the contact? (select numbers 1 or 2 or 3 according to the list)\n");
    printf("1. Name\n");
    printf("2. Phone number\n");
    printf("3. Email\n");
    printf("Enter your choice : ");
    scanf("%d",&search_choice);
    
    if (search_choice == 1)
    {
        count = search_name(book, indices);
        if(count == 0)
        {
            printf("NAME NOT FOUND\n");
            return;
        }
        else if (count == 1)
        {
            index = indices[0];
        }
        else
        {
            printf("Which contact you want to select to edit?\n");
            scanf("%d", &selected);

            if(selected < 1 || selected > count)
            {
                printf("Invalid selection\n");
                return;
            }
            index = indices[selected - 1];
        }
    }
    else if (search_choice == 2)
    {
        index = search_phone(book);
        if(index == -1)
        {
            return;
        }
    }
    else if (search_choice == 3)
    {
        index = search_email(book);
        if(index == -1)
        {
            return;
        }
    }
    else
    {
        printf("Invalid Selection!\n");
        return;
    }

    printf("what would you like to edit?\n");
    printf("1. Name\n");
    printf("2. Phone number\n");
    printf("3. Email\n");

    printf("Enter the choice :");
    scanf("%d",&edit_choice);

    switch(edit_choice)
    {
        case 1 :
            edit_name(book, index);
            break;
        case 2 :
            edit_phone(book, index);
            break;
        case 3 :
            edit_email(book, index);
            break;
        default:
            printf("INVALID CHOICE\n");
    }
}