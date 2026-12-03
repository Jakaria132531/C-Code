
#include <stdio.h>  
#include<stdbool.h>

int main() {
    //ternary operator= (condition)?Value_if_true : value_if_false;
    
    int x=4,y=8,max;
    max=(x>y)? x:y;
    printf("max=%d\n",max);

    bool isOnline=false;
    printf("%s\n",(isOnline)?"Online":"Ofline");

    int hours=12,minutes=5;
    char *meridiem=(hours<12)?"AM":"PM";
    printf("%02d:%02d %s\n",hours,minutes,(hours<12)?"AM":"PM");
    printf("%02d:%02d %s\n",hours,minutes, meridiem);

  return 0;
}