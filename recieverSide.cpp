#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<conio.h>
#include<pthread.h>
#include<Windows.h>
#include<stdlib.h>


int main(){
	FILE *fp = fopen("msgs.bin", "rb");
	FILE *fp1 = fopen("acks.bin", "wb");

	char buff[122],buff1[122];
	while (1){
		printf("the message:\n");
		while ( fread(&buff, 122, 1, fp) == 0 ){}
		printf("%s\n", buff);
		fwrite(&buff, 122, 1, fp1);
		fflush(fp1);
	}
	fclose(fp1);
	fclose(fp);
	_getch();
}