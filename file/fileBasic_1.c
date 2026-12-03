/* to write something in a file
fputc()
fputw()
fputs()
fprintf()
fwrite()
/* to read something in a file
fgetc()
fgetw()
fgets()
fscanf()
fread()
*/
#include<stdio.h>
int main(){
   FILE *file;
   file=fopen("FirstFirst.text","w"); // w mode is used for write something into a file. if there is something written before, then this mode replace it by writing something new. that mean it'll overwrite into that function and the previous written information will be deleted. 
    char name[]="Jakaria Hossen Ibn Harun Ar Rahsid";
    int n=sizeof(name)/sizeof(name[0]);
    if(file==NULL) printf("file doesn't exist.");
  else {
        printf("file is created.");
       for (int i = 0; i < n; i++)
       {
         fputc(name[i],file);// fputc(char,file)
       }
       printf("file written successfully.");
       
        fclose(file);

  }

    return 0;
}