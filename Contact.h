#pragma once

#include<iostream>
#include<string>
#include<cstdlib>

#define OK 1
#define ERROR 0
//结构体存储个人信息
typedef struct {
	char name[20];
	char phone[20];
	char email[40];
	char address[50];
}Contact;
void showMenu();//显示主面板
Contact initContact();//初始化
int changeContact(Contact list[],int &count, char name[],char );//修改联系人信息
int addContact(Contact list[], int &count);//新增联系人
int deleteContact(Contact list[], int &count,char name[]);//删除联系人
int searchContact(Contact list[], int &count, char name[]);//查找联系人
void showAllContacts(Contact list[], int &count, char name[]);//显示全部联系人
int saveContacts(Contact list[], int count, char filename[]);//导出联系人
int loadContacts(Contact list[], int count, char filename[]);//导入联系人
void sortContacts(Contact list[], int count);//给联系人按字段排序