//https://judge.beecrowd.com/en/problems/view/1017
#include <stdio.h>
 int main() {
        int time1,speed,total_dis;
 float fuel;
 scanf("%d%d",&time1,&speed);
 total_dis=speed*time1;
 fuel=(float)total_dis/12;
printf("%.3f\n",fuel);
     return 0;
}