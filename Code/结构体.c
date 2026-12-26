#include <stdio.h>
int main()
{
	typedef struct 
	{
		int ID;
		char name[20];
		int age;
		float grade;
	}stu;

/*                总之
写法	                                  }后名字含义	            后续定义变量
struct student { ... };	                     无	                 sstruct student s;
struct student { ... } Student;	            变量名	             struct student s;
typedef struct student { ... } Student;	    类型别名	         Student s; 或 struct student s;
typedef struct { ... } Student;	            类型别名	         Student s;
*/

	//stu s1 = {114514,"tent",18,39.6};//定义时按顺序初始化
	//或者逐个赋值
	stu s1;
	s1.ID = 114514;
	s1.age = 18;
	s1.grade = 39.6;

	strcpy(s1.name,"ZhangSan");
/*
	不存在 s1.name[20] = "ZhangSan";
	"Zhang" 是字符串常量（本质是一个地址）
	而 s.name 是一块已经分配好的固定内存空间
	合法赋值:
	初始化列表 struct student s = {"Zhang", 18, 85.5};：发生在定义变量时，编译器直接把字符拷进 name 空间，合法
	strcpy(s.name, "Zhang");：把字符串内容逐个复制到 name 的内存里，地址没变，合法
	scanf("%s", s.name);：从键盘读入内容写进 name 的内存里，合法

*/

//结构体的整体赋值
    stu s2;
    s2 = s1;

//结构体指针
//  C 语言里 . 的优先级高于 *

	
	
	return 0;
}




