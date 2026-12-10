#ifndef CONTACT_H
#define CONTACT_H


#include<stdio.h>
#include<string.h>
#include<ctype.h>


struct contact
{
    char name[50];
    char phone[20];
    char email[50];
};
struct addressbook
{
    struct contact contacts[100];
    int contactcount;
};

void list_contact(struct addressbook *book);

int search_contact(struct addressbook *book, int indices[]);
int search_name(struct addressbook *book, int indices[]);
int search_phone(struct addressbook *book);
int search_email(struct addressbook *book);

void create_contact(struct addressbook *book);
int validate_name(char *name);
int validate_phone(char *phone);
int validate_email(char *email);

void edit_contact(struct addressbook *book);
void edit_name(struct addressbook *book, int index);
void edit_phone(struct addressbook *book, int index);
void edit_email(struct addressbook *book, int index);

void delete_contact(struct addressbook *book);
void delete(struct addressbook *book, int index);

void saveContactsToFile(struct addressbook *book);

void load_contacts(struct addressbook *book);





#endif

//contains all function declarations after this!