//#define _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
//#include<conio.h>
//#include<pthread.h>
//#include<Windows.h>
//#include<stdlib.h>
//
//
//struct student{
//	char name[20];
//	int age;
//}s;
//
//
//
//int main(int argc, char **argv){
//	printf("%d\n", argc);
//	FILE *fp = fopen(argv[1], "rb");
//	printf("%s \n", argv[1]);
//	
//	while (1){
//		printf("the message:\n");
//		while ( fread(&s, 122, 1, fp) == 0 ){}
//		printf("name: %s  %d \n", s.name,s.age);
//	}
//	fclose(fp);
//	_getch();
//}
//
//
//
//
//
//
//
//
//
//
//
//
////
////int main(int argc, char **argv){
////	printf("%d\n", argc);
////	FILE *fp = fopen(argv[1], "rb");
////	printf("%s \n", argv[1]);
////	char buff[122];
////	while (1){
////		printf("the message:\n");
////		while ( fread(&buff, 122, 1, fp) == 0 ){}
////		printf("%s\n", buff);
////	}
////	fclose(fp);
////	_getch();
////}