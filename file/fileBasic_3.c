#include<stdio.h>
int main(){
 FILE *file;
 file=fopen("FirstFirst.txt","a");
 if (file==NULL) printf("file doesn't exist.");
 else
 {
     printf("file is created.");
     printf("enter your name=");
     char name[20];
     gets(name);
     printf("enter your age=");
     int age;
     scanf("%d",&age);

     fprintf(file,"name=%s\nage=%d\n",name,age);
 printf("file is written successfully");
     fclose(file);
 }
 

    return 0;
}