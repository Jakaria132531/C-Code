#include<stdio.h>
#include<string.h>
int main(){
   FILE *file;
   file=fopen("FirstFirst.text","a"); // a mode is also used to write something into a file. but it doesn't happen overwrite into a fucntion.it write something new just after from the previous existed information.
   if(file==NULL) printf("file doesn't exist.");
   else {
       printf("file is created.");
       int n;
       printf("enter what is your string length.=");
       scanf("%d",&n);
       getchar();
        char name[n];
        fgets(name,sizeof(name),stdin);
        fputs(name,file); // fputs(string,file)
       printf("file written successfully.");
       
        fclose(file);

  }

    return 0;
}