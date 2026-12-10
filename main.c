#include<stdio.h>
#include "contact.h"
int main()
{
    int choice;
    int indices[100];
    struct addressbook book;
    book.contactcount = 0;
    load_contacts(&book);
    do
    {
        printf("\nAddress Book Menu:\n");
        printf("1. Create contact\n");
        printf("2. Search contact\n");
        printf("3. Edit contact\n");
        printf("4. Delete contact\n");
        printf("5. List all contacts\n");
    	printf("6. Save contacts\n");		
        printf("7. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        
        switch (choice) 
        {
            case 1:
                create_contact(&book);
                break;
            case 2:
                search_contact(&book,indices);
                break;
            case 3:
                edit_contact(&book);
                break;
            case 4:
                delete_contact(&book);
                break;
            case 5:          
                list_contact(&book);
                break;
            case 6:
                saveContactsToFile(&book);
                printf("Saving and Exiting...\n");
                break;
            case 7:
                printf("Exiting...");
                break;

            default:
                printf("Invalid choice. Please try again.\n");
        }
    } while (choice != 7);
    return 0;
}