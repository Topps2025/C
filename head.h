#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<string.h>
#include<stdlib.h>

//创建通讯录结构体
//包含联系人结构体数组和联系人总数m_size
//创建联系人结构体
struct Person//联系人结构体包含姓名，性别，年龄，住址，联系方式
{
	char m_name[36];

	int m_sex;
	int m_age;
	char m_address[100];
	char m_phone[20];
};
struct Addressbook
{
	struct Person person_arr[10];
	int Size;//C语言不允许在结构体内部直接初始化
};
void setSize(struct Addressbook* p)
{
	p->Size = 0;
}

//实现菜单功能
//void Showmenu()
//{
//	printf("***** ************* *****\n* ****1，添加联系人 * ****\n*****2, 显示联系人 * ****\n*****3，删除联系人 * ****\n*****4，查找联系人 ******\n*****5，修改联系人 * ****\n*****6，清空联系人 * ****\n*****8，清空显示屏 * ****\n*****9，展示功能菜单 * ***\n*****0，退出通讯录 * ****\n***********************");
//}这种方法可读性太差	
void Showmenu()
{
	printf("***** ************* *****\n");
	printf("***** 1，添加联系人 *****\n");
	printf("***** 2, 显示联系人 *****\n");
	printf("***** 3，删除联系人 *****\n");
	printf("***** 4，查找联系人 *****\n");
	printf("***** 5，修改联系人 *****\n");
	printf("***** 6，清空联系人 *****\n");
	printf("***** 7，打开总菜单 *****\n");
	printf("***** 8，清空显示屏 *****\n");
	printf("***** 9, 退出通讯录 *****\n");
	printf("***** ************* *****\n");
}//相比从前可读性提高，C语言要用\n换行
//设计添加联系人的函数
void Addperson(struct Addressbook* book)
{
	char t_name[20];
	printf("请输入姓名\n");
	scanf("%s", t_name);
	int t_num = Findperson(book, t_name);
	while (t_num >= 0)
	{
		printf("通讯录中已有重复姓名，请重新输入\n");
		scanf("%s", t_name);
		t_num = Findperson(book, t_name);
	}
	strcpy(book->person_arr[book->Size].m_name,t_name);
	printf("请输入性别\n男->1\n女->0\n");
	scanf("%d", &book->person_arr[book->Size].m_sex);
	while (book->person_arr[book->Size].m_sex != 1 && book->person_arr[book->Size].m_sex != 0)//这里要用逻辑运算符&&
	{
		printf("输入有误，请重新输入！\n");
		printf("请输入性别\n男->1\n女->0\n");
		scanf("%d", &book->person_arr[book->Size].m_sex);
	}
	printf("请输入年龄\n");
	scanf("%d", &book->person_arr[book->Size].m_age);
	printf("请输入住址\n");
	scanf("%s", book->person_arr[book->Size].m_address);
	printf("请输入联系方式\n");
	scanf("%s", book->person_arr[book->Size].m_phone);

	book->Size++;
}
//设计显示所有联系人的函数
void Showperson(struct Addressbook* book)
{
	for (int i = 0; i < book->Size; i++)
	{
		printf("姓名：%s\t", &book->person_arr[i].m_name);

		if (book->person_arr[i].m_sex == 1)
		{
			printf("性别：男\t");
		}
		else
		{
			printf("性别：女\t");
		}

		printf("年龄：%d\t", &book->person_arr[i].m_age);
		printf("住址：%s\t", book->person_arr[i].m_address);
		printf("联系方式：%s\t", book->person_arr[i].m_phone);//注意数组名实际上指向的是数组中第一个元素的地址
	}
}
//设计一个根据姓名检索联系人并返回其在通讯录位置的函数
int Findperson(struct Addressbook* book,char *f_person)
{
	for (int i = 0; i < book->Size; i++)
	{
		if (strcmp(book->person_arr[i].m_name, f_person)==0)//注意C语言中的字符串比较		strcmp函数可以比较字符串
		{
			return i;
		}
	}//待完善：倘若出现同名联系人怎么办		解决办法：在添加联系人的时候提醒用户
	return -1;
}
//设计一个删除联系人的函数
void Deleteperson(struct Addressbook* book)
{
	printf("请输入要删除的联系人");
	char t_name[20];
	scanf("%s", t_name);
	 int t_number = Findperson(book,t_name);
	 if (t_number == -1)
	 {
		 printf("联系人不存在");
	 }
	 else {
		 for (int i = t_number; i < book->Size-1; i++)
		 {
			 book->person_arr[i] = book->person_arr[i + 1];
		 }
		 book->Size--;
		 printf("删除成功！");
	 }
	
}
