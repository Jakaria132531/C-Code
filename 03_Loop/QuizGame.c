
#include <stdio.h>

int main() {
 char question[][100]={"1.What is the largest planet in the solar system?",
                        "2.Whar is the hottest planet?",
                        "3.What planet has the most moons?",
                        "4.Is the Earth flat"};

 char option[][100]={"A.Jupiter\nB.Saturn\nC.Uranus\nD.Neptune",
                    "A.Mercury\nB.Venus\nC.Earth\nD.Mars",
                    "A.Earth\nB.Mars\nC.Jupiter\nD.Saturn",
                    "A.Yes\nB.No\nC.Maybe\nD.Sometimes"};   

int n=sizeof(question)/sizeof(question[0]);
    char answer[]={'A','B','D','B'};
   char guess='\0';
   int score=0;

   for(int i=0;i<n;i++){
    printf("\n%s\n",question[i]);
    printf("%s\n",option[i]);
     printf("enter your choice.");
     scanf(" %c",&guess);
     if(guess==answer[i]){
        printf("Correct!\n");
        score++;
     } else {
         printf ("Wrong!\n");
        }

    }  
    
    printf("your score=%d out of %d\n",score,n);
  return 0;
}