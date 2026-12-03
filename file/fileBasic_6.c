#include<stdio.h>
int main(){
    FILE *file;
    file=fopen("FirstFirst.txt","r");
    if(file==NULL) printf("file doesn't exist");
    else{   printf("file is created.\n");
        int n;
        printf("enter the size how many character do you want to read form the file.");
        scanf("%d",&n);
        char ch[n],ch1[n], ch2[n],ch3[n];
       
          fscanf(file,"%s %s %s %s",&ch,&ch1,&ch2,&ch3);
          printf("%s %s %s %s",ch,ch1,ch2,ch3);
 
        
        printf("\nfile read successfully");
        fclose(file);
    }


    return 0;
}