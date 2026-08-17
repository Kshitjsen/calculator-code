#include <stdio.h>
int main()
{
    int g;
	printf("Enter number for table");
    scanf("%d" , &g);
    for(int i = 1; i <= 10; ++i){
        printf("%d x %d = %d\n" , g , i , g*i);
       // printf("\n");
    }
    return 0;
} 
