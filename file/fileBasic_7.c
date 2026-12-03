#include<stdio.h>
#include<string.h>
int main(){
    FILE *file;
    file=fopen("Student.txt","a");
    if(file==NULL) printf("file doesn't exist");
    else{   printf("file is created.\n");
        int n,age,phone;
        char name[50];
        printf("enter number of students=");
        scanf("%d",&n);
        getchar();        
        for(int i=0;i<n;i++){
            printf("enter strudent's name=");
            gets(name);
            name[strcspn(name,"\n")]='\0';
            printf("enter student's age=");
            scanf("%d",&age);
            getchar();
            printf("enter student's phone number=");
            scanf("%d",&phone);
            getchar();

            fprintf(file,"%s\t\t%d\t%d\n",name,age,phone);
            
        }
        
        printf("\nfile write successfully");
        fclose(file);
    }


    return 0;
}