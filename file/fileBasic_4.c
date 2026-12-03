#include<stdio.h>
int main(){
    FILE *file;
    file=fopen("FirstFirst.txt","r");
    if(file==NULL) printf("file doesn't exist");
    else{   printf("file is created.\n");
        char ch;
        while (!feof(file))
        {
          ch=fgetc(file);
          printf("%c",ch);
        }
        
        
        printf("file read successfully");
        fclose(file);
    }


    return 0;
}