#include<stdio.h>
int main(){
    int a[7]={34,45,65,44,6,357,933};
    int *ptr=a;
    int temp;
    for(int i=0;i<=6/2;i++){
        temp=*(ptr+i);

        for(int j=6-i;j>=0;j--){
           *(ptr+i)=*(ptr+j);
            *(ptr+j)=temp;break;
            } temp=0;
/* we can use these two line instead of using line 9-12
        *(ptr+i)=*(ptr+(6-i));
        *(ptr+(6-i))=temp;
*/

         }
    for(int i=0;i<=6;i++){
        printf("%d ",*(ptr+i));
    }
    return 0;
}