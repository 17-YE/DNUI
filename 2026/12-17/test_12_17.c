//#include <stdio.h>
//int main()
//{
//	printf("请输入体重（单位：千克）和身高（单位：米）\n");
//	float a, b, c;
//	scanf("%f %f",&a, &b);
//	c = a / (b * b);
//	printf("你的BMI指数为：%.1f\n",c);
//	return 0;
// } 

//#include<stdio.h>
//int main()
//{
//	int a, b, c;
//	scanf("%d %d %d",&a,&b,&c);
//	if(a>b&&a>c)
//	{
//		printf("a is the biggest one\n");
//	}
//	else if(b>a&&b>c)
//	{
//		printf("b is the biggest one\n");
//	}
//	else
//	{
//		printf("c is the biggest one\n");
//	}
//	return 0;
//}

//#include <stdio.h>
//int main()
//{
//	int a=0;
//	int i=1;
//	while(i<=100)
//	{
//		if(i%10!=0)
//		{
//			a+=i;
//		}
//		i++;
//	}
//	printf("%d",a);
//	return 0;
//}

//#include <stdio.h>
//#include <windows.h>
//int main()
//{
//	int i;
//	for(i=5;i>=0;i--)
//	{
//		printf("\r剩余时间：%d秒",i);
//		fflush(stdout);
//		if(i==0)
//		{
//			break;
//		}
//		Sleep(1000);
//	}
//	printf("\n倒计时结束!\n");
//	return 0;
//}

//#include<stdio.h>
// float finMax( float num1,float num2)
// {
// 	float max;
// 	if (num1 > num2) 
//	{
// 		max = num1;
// 	} 
// 	else 
// 	{
// 		max = num2;
// 	}
// 	return max;
// }
//int main() 
//{
//	 float num1 = 5, num2 = 10;
//	 float max;
//	 max=finMax(num1,num2);
//	 printf("The maximum number between %d and %d is %d.\n", num1, num2, max);
//	 return 0;
//}

//#include <stdio.h>
//int main()
//{
//	int data[5];
//	int i=0;
//	for(i=0;i<5;i++)
//	{
//		scanf("%d",&data[i]);
//	}
//	printf("Odd elements in the array:");
//	for(i=0;i<5;i++)
//	{
//		if(data[i]%2!=0)
//		{
//			printf("%d ",data[i]);
//		}
//	}
//	return 0;
//}

//#include <stdio.h>
//int main()
//{
//	int data[6];
//	int i=0;	
//	for(i=0;i<6;i++)
//	{
//		scanf("%d",&data[i]);
//	}
//	for(i=5;i>=0;i--)
//	{
//		printf("%d ",data[i]);
//	}
//	return 0;
//}

//#include <stdio.h>
//int main() {
// // 定义一个示例数组
// int arr[] = {15, 89, 34, 102, 67, 92, 45};
// // 计算数组长度（元素个数）
// int len = sizeof(arr) / sizeof(arr[0]);
// 
// // 定义指针指向数组首元素（数组名即首元素地址）
// int *p = arr;
// // 初始化最大值为数组第一个元素
// int max = *p;
// printf("数组元素：");
// // 使用指针遍历数组
// int i=0;
// for (i = 0; i < len; i++) {
///*******************************************************************/
//	printf("%d ",*p);
//	if(*p>max)
//	{
//		max=*p;
//	}
//	p++;
///*******************************************************************/
// }
// // 输出结果
// printf("\n 数组中的最大值是：%d\n", max);
// 
// return 0;
//}

//#include <stdio.h>
//// 函数：小写转大写，参数为字符串 str（原地修改）
//void to_upper(char *str) {
// /* 请补充以下代码，要求如下：
// * 1.定义类型为 int 的循环变量 i，初始化为 0
// * 2.使用 while 循环遍历数组
// * 3.当字符是 a 和 z 范围内（包含 a 和 z），将其转换成大写，i 自加
//*/
///*******************************************/
//int i=0;
//while(str[i]!='\0')
//{
//	if(str[i]>='a'&&str[i]<='z')
//	{
//		str[i]-=32;
//	}
//	i++;			
//}	
///*******************************************/
//}
//int main() {
// char s[] = "Hello World!";
//to_upper(s);
// printf("大写结果：%s\n", s); // 应输出 HELLO WORLD!
// return 0;
//}

//#include <stdio.h>
//#include <string.h>
//// 补全学生结构体定义（包含学号 num、姓名 name、成绩 score）
///*******************/
//struct Student
//{
//	int num;
//	int name[20];
//	int score;
//};
///*******************/
//int main() {
// // 声明 3 个结构体变量，分别存储两名学生和成绩最高学生的信息
// struct Student s1, s2, top_stu;
// printf("请输入第一位学生的学号、姓名、成绩：");
// scanf("%d%s%d", &s1.num, s1.name, &s1.score);
// printf("请输入第二位学生的学号、姓名、成绩：");
// scanf("%d%s%d", &s2.num, s2.name, &s2.score);
// // 查找成绩最高的学生
// if (s2.score > s1.score) {
// top_stu = s2;
// } else {
// top_stu = s1;
// }
// // 输出最高分学生信息
// printf("成绩最高的学生信息：\n");
// printf("学号：%d，姓名：%s，成绩：%d\n", 
// top_stu.num, 
// top_stu.name, 
// top_stu.score);
// return 0;
//}
