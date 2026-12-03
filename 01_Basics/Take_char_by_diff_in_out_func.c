#include<stdio.h>
#include<string.h>
int main(){
char a,b,c[20],d[20],e[20];
printf("Enter a character:_");
scanf("%c",&a);
printf("geting a char using scanf function. you've entered '%c'\n",a);
while(getchar()!='\n'); 
// If there is only one leftover '\n', using getchar() is enough.
// If we want to clear the entire remaining input line,
// while (getchar() != '\n'); is safer because it removes
// all remaining characters until it reaches the newline.

printf("Enter one more character:_");
b=getchar();
printf("geting one more char using getchar function. you've entered ");
putchar(b);
while(getchar()!='\n');

printf("Enter Your name here._");
scanf("%s", c);
printf("Your name has been received using scanf function which is '%s'\n", c);
while(getchar()!='\n');// it removes all remaining characters until it reaches the newline.

char name[20];
printf("enter your name here=");
for(int i=0;name[20]!='\n';i++){
    scanf("%c",&name[i]);
    if (name[i]=='\n')
    {
        name[i]=='\0';
        break;
    }
}
printf("name=\"%s\"\n",name);



printf("Enter your name one more time._");
fgets(d, sizeof(d), stdin);
d[strcspn(d, "\n")] = '\0';
printf("Your name has been received using fgets function which is '%s'\n", d);

printf("Enter your name last time._");
fgets(e, sizeof(d), stdin);
e[strcspn(e, "\n")] = '\0';
printf("Your name has been received using fgets function which is_");
puts(e);


/*

#include <stdio.h>

// Function to clear remaining characters from input line
void clearLine() {
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF);
}

int main() {

    int age;
    int ch;
    char name[50];

    // 1. scanf()
    printf("Enter your age: ");
    scanf("%d", &age);
    clearLine();

    // 2. getchar()
    printf("\nEnter a character: ");
    ch = getchar();
    clearLine();

    // 3. getc()
    printf("Enter another character: ");
    int ch2 = getc(stdin);
    clearLine();

    // 4. fgetc()
    printf("Enter another character: ");
    int ch3 = fgetc(stdin);
    clearLine();

    // 5. fgets()
    printf("\nEnter your full name: ");
    fgets(name, sizeof(name), stdin);

    // OUTPUT FUNCTIONS

    // 6. putchar()
    printf("\nFirst character: ");
    putchar(ch);

    // 7. putc()
    printf("\nSecond character: ");
    putc(ch2, stdout);

    // 8. puts()
    printf("\nYour name: ");
    puts(name);

    // 9. printf()
    printf("Your age: %d\n", age);

    // fgetc() character output
    printf("Third character: ");
    putchar(ch3);

    return 0;
}

*/


    return 0;
}