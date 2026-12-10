#include"contact.h"

void delete(struct addressbook *book, int index)
{
    int i;
    for(i = index; i < book->contactcount - 1; i++)
    {
        book->contacts[i] = book->contacts[i + 1]; 
    }
    (book->contactcount)--;
    printf("Contact Deleted successfully!");
}

void delete_contact(struct addressbook *book)
{
    printf("--------------------------------\n");
    printf("  Entered into DELETE CONTACT \n");
    printf("--------------------------------\n");
    
    int indices[50];
    int search_choice;
    int count;
    int index = 0;
    int selected;

    int delete_contact; 

    printf("Using what would you like to search for the contact? (select numbers 1 or 2 or 3 according to the list)\n");
    printf("1. Name\n");
    printf("2. Phone number\n");
    printf("3. Email\n");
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
            printf("Multiple contacts found\n");
            printf("Which contact you want to select to delete?\n");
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
        printf("Invalid Selection!");
        return;
    }
    delete(book, index);
}