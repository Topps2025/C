#define _CRT_SECURE_NO_WARNINGS
#include "head.h"
//setSize(&book);		//在C语言中，函数调用必须放在函数内部，不能放在全局作用域。
int main(void)
{
	struct Addressbook book;
	setSize(&book);
	int i_case=0;
	Showmenu();
	do
	{
		scanf(" %d", &i_case);
		switch (i_case)
		{
		case 1:
			Addperson(&book);
			break;
		case 2:
			Showperson(&book);
			break;
		case 3:
			Deleteperson(&book);
			break;
		case 4:

			break;
		case 7:
			Showmenu();
			break;
		case 8:
			system("cls");
			Showmenu();
			break;
		case 9:
			i_case = 0;
			printf("欢迎下次使用\n");
			break;
		}
	} while (i_case);
	system("pause");
	return 0;
}