//University Course Management System
#include<stdio.h>
#include<string.h>

typedef struct {
    char firstname[34];
    char lastname[56];
    int experience;
}Instructor;

typedef struct {
    char courseName[45];
    int coursecode;
     Instructor instructor;
}course;

typedef struct {
    char universityName[45];
     course featuredCourse[3];
}university;


int main(){
Instructor name[3]={{"jakaria","Hossen",45},
                    {"harun","Rashid",32},
                    {"khatune","Jannat",12}};
course code[3]={{"math",101,name[0]},
                {"eng",102,name[1]},
                {"cse",103,name[2]}};
university Name={"University of asia pacific",{code[0],
                                                code[1],
                                                code[2]}};
 for(int i=0;i<3;i++){
 
printf("%s, %s %d, %s %s %d",Name.universityName,
Name.featuredCourse[i].courseName,Name.featuredCourse[i].coursecode,
Name.featuredCourse[i].instructor.firstname,Name.featuredCourse[i].instructor.lastname,Name.featuredCourse[i].instructor.experience);
printf("\n");
 }
    return 0;
}