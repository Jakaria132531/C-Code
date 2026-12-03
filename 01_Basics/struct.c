#include<stdio.h>
#include<string.h>

struct jakaria{
    int age;
    char letter;
    char name[50];
};

struct subject{
    int num;
    char grade;
struct jakaria j1[3];
};

int main(){

    struct jakaria j1[3]={{24,'a',"Jakaria hossen ibn harun"},
                         {45,'w',"harun"},
                         {49,'f',"Harun ar rashid ibn badar uddin"}};
    struct subject j2;//={53,'B',j1};
   j2.num=53;
   j2.grade='B';
            for(int i=0;i<3;i++){
             printf("%d\n%c\n%s\n\n",j1[i].age,j1[i].letter,j1[i].name);
            }

     printf("%d\n%c\n",j2.num,j2.grade);
     for(int i=0;i<3;i++){
   j2.j1[i]=j1[i];
             printf("%d\n%c\n%s\n\n",j2.j1[i].age,j2.j1[i].letter,j2.j1[i].name);

     }



    return 0;
}
