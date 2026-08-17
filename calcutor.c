#include<stdio.h>
int main() {
    int x , z;
    char y;
    printf("-*-*-calculator code-*-*-*\n");
    printf("\n");
    printf("type e or E for exit\n");
    printf("\n");
   // while(1) {
    printf("enter num :- ");
    scanf("%d %c %d" , &x , &y , &z);
    if(y == '+') {
        printf("the sum is :- %d\n" , x + z);  
        }
        else if(y == '-') {
        printf("the subtraction is :- %d\n" , x - z);
        }
        else if(y == 'e' || y == 'E') {
      //  break;
        }
    //}
    return 0;
}