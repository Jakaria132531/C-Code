#include<stdio.h>
int main(){
 int arr[]={33,66,12,23,10,44,44,10,66,66,10,33,12};
int n=sizeof(arr)/sizeof(arr[0]);
 printf("original array:");
 for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
 }printf("\n\n");
int temp;//,min=arr[0];
for(int j=0;j<n-1;j++){
for(int i=1;i<n;i++){
    if(arr[i]<arr[i-1]){
        temp=arr[i-1];
        arr[i-1]=arr[i];
        arr[i]=temp;
    }
}

} 
 printf("sorted array:");

for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
 }printf("\n\n");




 // প্রতিটি সংখ্যার occurrences গণনা করা
int visited[n],count,i,j;
for ( i = 0; i < n; i++)
{
   visited[i]=0;
}
for ( i = 0; i < n; i++)
{
    if (visited[i]==1)
    {
       continue;
    }
    visited[i]=1;
    count=1;
     for ( j = i+1; j < n; j++)
     {
        if (arr[i]==arr[j])
        {
           visited[j]=1; // `j` কে `visited` অ্যারেতে চিহ্নিত করা হবে
           count++;
        }  
     }
     printf("Number %d occurs %d times\n",arr[i],count);
             // নিচের এতটুকু duplicate নাম্বার বের করার জন্য 
      printf("\n");
      if (count!=1)
   {
    printf("%d is a duplicate number and is has %d times \n",arr[i],count);
   }

}

    return 0;
}