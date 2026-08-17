#include<stdio.h>
int main()
{ 
    int x , snum;
    snum = 17;
    printf("WELCOME IN OUR NUMBER GUESSING\n\n");
   // while(1) {
    printf("enter a number bte 1 to 30 :- ");
    scanf("%d" , &x);
    if(x > snum) {
       printf("NAAHHH!!TRY AGAIN BROO\n");
    }
       else if(x < snum){
        printf("BROO TRY AGAIN!!\n");
       }
       else {
        printf("YOOO BROO!! U WON THE GAME\n");
        //break;
       }
    //}
       return 0;
    }
