//#include  <stdio.h>
//int main()
//{
//	char a = 'a';
//	char *p = &a;
//	printf("%p\n",p);
//	printf("%p\n",&p);
//	printf("%c\n",*p);
//	char arr[3]={'a','b','c'};
//	char * ptr = "abcdefg";
//	int i =0;
//	for(i=0;i<7;i++)
//	{
//		printf("%c",*(ptr+i));
//	}
//	printf("%s",ptr);
//	return 0;
//}

//#include <stdio.h>
//#include <string.h>
//int main()
//{
//	char myString1[] = {'M', 'i', 'k', 'e', '\0'};
//    char myString2[] = {'M', 'i', 'k', 'e'};
//    char myString3[] = "Mike";
//    char * myPointer="Mike";
//    
//    printf("\n%d,%d",sizeof(myString1),strlen(myString1));
//    printf("\n%d,%d",sizeof(myString2),strlen(myString2));
//    printf("\n%d,%d",sizeof(myString3),strlen(myString3));
//    printf("\n%d,%d",sizeof(myPointer),strlen(myPointer));
//	return 0;
//}

//#include <stdio.h>
//#include <string.h>
//int main()
//{
//	struct student
//	{
//		char a[20];
//		int age;
//		float mark;	
//	};
//	struct student stu1 = {"xiaohong",18,100};
//	strcpy(stu1.a,"xiaoming");
//	printf("%d\n",stu1.age);
//	printf("%s\n",stu1.a);
//	return 0;
//}

#include<stdio.h>
#include<string.h>
main(){
    typedef struct  student
   {  char name[20];
       int age;
       float mark;  
    } stu;
 
   stu stu1[3];
   int i; 
   strcpy(stu1[0].name, "xiaohong"); /*assign values to members*/
   stu1[0].mark = 90; 
   strcpy(stu1[1].name, "xiaoming");
   stu1[1].mark = 93; 
   strcpy(stu1[2].name, "xiaoli");
   stu1[2].mark = 95;
   char name[20];
	scanf("%s",name);
	printf("\nTop 3 High Scores\n"); //print array content 
   for ( i = 0; i < 3; i++ )
   if(strcmp(stu1[i].name,name)==0)
     printf("%s\t%.0f\n", stu1[i].name, stu1[i].mark); 
}
