// #include<stdio.h>
// #include<string.h>

// int main(){
//     char name[50],name2[50],name3[50];
//     printf("enter your string=");
//     fgets(name,sizeof(name),stdin);
//     name[strcspn(name,"\n")]='\0';   
    
//     printf("enter your string one more=");
//     fgets(name3,sizeof(name3),stdin);
//     name3[strcspn(name3,"\n")]='\0'; // remove newline from the string and instead store NULL in position of \n 
    
//     size_t j=sizeof(name);// size of the string,count NULL as well
//     size_t n=strlen(name);// length of string,count except NULL
//     strcpy(name2,name);//name string copy into name2 string variable
//     int m=strcmp(name,name3);//compare 2 string length and return an int 0 or positive or negative
//  strcat(name, name3);//connect two string and store in name or first string.
// printf("sizeof name string=%zu\nlength of name string=%zu\nname2=%s\nstring compare=%d\nstring concatenate=%s\n",j,n,name2,m,name);

//     return 0;
// }
 