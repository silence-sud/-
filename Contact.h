#pragma once

#include<iostream>
#include<string>
#include<cstdlib>

#define OK 1
#define ERROR 0

typedef struct {
	char name[20];
	char phone[20];
	char email[40];
	char address[50];
}Contact;
void showMenu();
Contact initContact();
int changeContact(Contact list[],int &count, char name[],char );
int addContact(Contact list[], int &count);
int deleteContact(Contact list[], int &count,char name[]);
int searchContact(Contact list[], int &count, char name[]);
void showAllContacts(Contact list[], int &count, char name[]);
int saveContacts(Contact list[], int count, char filename[]);
int loadContacts(Contact list[], int count, char filename[]);
void sortContacts(Contact list[], int count);