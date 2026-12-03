//Hospital Management System
#include<stdio.h>
#include<string.h>

typedef struct{
    char firstName[30];
    char lastName[30];
    int experince;
    float salary;
}doctor;


typedef struct {
    char departmentName[30];
    int deptCode;
    doctor Doctor;
}department;

typedef struct{
    char hospitalName[30];
    department Department[3];
}hospital;

int main(){
    doctor doc[3]={{"Jakaria","Hossen",12,34566.63},
                    {"Tamim","Rahman",17,45667.34},
                    {"Mr","Badhon",8,56734.56}};
    
    department dept[3]={{"Cardiology",4334,doc[0]},
                        {"Orthopedics",5345,doc[1]},
                        {"Radiology",6454,doc[2]}};

    hospital hos={"Bangladesh Medical College",{dept[0],
                                                dept[1],
                                                dept[2]}};
    printf("\"%s\"\n\n",hos.hospitalName);
    for(int i=0;i<3;i++){
        printf("Department %d:\nDept Name:%s\nDept Code:%d\nHead Doctor:%s %s\nExperience:%d\nSallary:%.2f",i+1,
        hos.Department[i].departmentName,
        hos.Department[i].deptCode,
        hos.Department[i].Doctor.firstName,
        hos.Department[i].Doctor.lastName,
        hos.Department[i].Doctor.experince,
        hos.Department[i].Doctor.salary
        );
        printf("\n\n");
    }

    return 0;
}