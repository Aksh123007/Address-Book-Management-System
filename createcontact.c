#include "contact.h"
//validate email
int validate_email(char *email)
{
    int i = 0;
    int count_for_at = 0;
    for(i = 0; email[i] != '\0'; i++)
    {
        if(email[i] == '@')
        {
            count_for_at++ ;
        }
        else if(!((islower(email[i])) || isdigit(email[i]) || email[i] == '.'))
        {
            return 0;
        }
    }
    if(count_for_at != 1)
    {
        return 0;
    }
    if(strstr(email, ".com") == NULL)
    {
        return 0;
    }
    return 1;
}

int validate_phone(char *phone)
{
    int i = 0;
    for(i = 0; phone[i] != '\0'; i++)
    {
        if(!(isdigit(phone[i])))
        {
            return 0;
        }
    }
    if(i != 10)
    {
        return 0;
    }
    return 1;
}

int validate_name(char *name)
{
    int i;
    for(i = 0; name[i] != '\0'; i++)
    {
        if(!( isalpha(name[i]) || name[i] == ' ' || name[i] == '.'))
        {
            return 0;
        }
    }
    return 1;
}

void create_contact(struct addressbook *book)
{
    int valid = 0, i;
    printf("--------------------------------\n");
    printf("  Entered into create contact   \n");
    printf("--------------------------------\n");
    //dO WHILE TO ENTER THE NAME INTO THE CONTACT LIST
    do
    {
        printf("Enter the name : ");
        scanf(" %[^\n]",book->contacts[book->contactcount].name);
        valid = validate_name(book->contacts[book->contactcount].name);
        if (!valid)
        {
            printf("Invalid name. Please enter again\n");
        }
    } while(!(valid));

//dO WHILE TO ENTER THE PHONE NUMBER INTO THE CONTACT LIST

    do
    {
        
        printf("Enter the phone number : ");
        scanf("%19s",book->contacts[book->contactcount].phone);
        valid = validate_phone(book->contacts[book->contactcount].phone);
        if (valid)
        {
            for(i = 0; i < book->contactcount; i++)
            {
                if(strcmp(book->contacts[i].phone, book->contacts[book->contactcount].phone) == 0)//here contact count wiull basically have the indect where the new element needs to be stored basically which is entered by the user
                {
                    valid = 0;//we do it because since a duplicate ph is detected we need to print duplicate ph number and we need to again take the input from the user 
                    printf("Phone number already present!\n");
                }
            }  
        }
        else
        {
            printf("Invalid Phone Number. Please enter again\n");
        }
    } while(!(valid));

//dO WHILE TO ENTER THE EMAIL ADDRESS INTO THE CONTACT LIST

    do
    {
        printf("Enter the Email Address : ");
        scanf("%49s",book->contacts[book->contactcount].email);
        valid = validate_email(book->contacts[book->contactcount].email);
       if (valid)
        {
            for(i = 0; i < book->contactcount; i++)
            {
                if(strcmp(book->contacts[i].email, book->contacts[book->contactcount].email) == 0)//here contact count wiull basically have the indect where the new element needs to be stored basically which is entered by the user
                {
                    valid = 0;//we do it because since a duplicate ph is detected we need to print duplicate ph number and we need to again take the input from the user 
                    printf("email address already present!\n");
                }
            }  
        }
        else
        {
            printf("Invalid Enail address. Please enter again\n");
        }
    } while(!(valid));

    book->contactcount++;
}