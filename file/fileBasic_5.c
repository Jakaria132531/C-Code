#include<stdio.h>
int main(){
    FILE *file;
    file=fopen("FirstFirst.txt","r");
    if(file==NULL) printf("file doesn't exist");
    else{   printf("file is created.\n");
        int n;
        printf("enter the size how many character do you want to read form the file.");
        scanf("%d",&n);
        char ch[n];
        while (!feof(file))
        {
          fgets(ch,n,file);
          printf("%s",ch);
        }
        

        fclose(file);
    }


    return 0;
}