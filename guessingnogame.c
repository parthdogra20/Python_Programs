#include<stdio.h>
int main()
{
    int a,b,i,found = 0,n=39;
    printf("How many chances do you think you need to win\n");
    scanf("%d",&a);
    for(i=1;i<=a;i++)
    {
        printf("give the number\n");
        scanf("%d",&b);
        if(b<n){
            printf("Number is greater that of your's\n");
        }
        else if(b>n){
            printf("Number is smaller than your's\n");
        }
        else{
            printf("you guessed the write one\nYou won the game\n");
            found = 1;
            break;
        }
    }
    if(found==0){
        printf("Sorry! You Lost the Game");
    }
    return 0;
}