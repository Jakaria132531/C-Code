#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main(){
    char name[50],upper1,upper2,lower1,lower2;
    int letter=0,digit=0,upper=0,lower=0,space=0;
   
    printf("enter your string=");
    fgets(name,sizeof(name),stdin);
    name[strcspn(name,"\n")]='\0';   

    printf("\nenter two char. one upper and one lower.enter lower first then upper=");
    scanf("%c %c",&lower1,&upper1);
    upper2=toupper(lower1);
    lower2=tolower(upper1);  

    for(int i=0;i<strlen(name);i++){
        if(isalnum(name[i])){
        
          if(isdigit(name[i])) {digit++;}
          else if(isalpha(name[i])) {
          if(isupper(name[i])) upper++;
          else if(islower(name[i])) lower++;
      }
            }
        else if(isspace(name[i])) space++;
        else { printf("any special charecter won't granted."); break;  }
    }
    if(upper>=3&&lower>=3&&digit>=3&&space>=1)
         printf("your password is correct");
else printf("please must contain at least 3 uppercase,3 lowercase, 1 space and 3 digit");  

    printf("\nupper=%c\nlower=%c\n",upper2,lower2);
    return 0;
}