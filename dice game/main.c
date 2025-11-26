 #include <stdio.h>
 #include <stdlib.h>
 #include <time.h>

 int main (){
 srand(time(NULL));
 int dice1 = (rand() % 6) + 1;
 int dice2 = (rand() % 6) + 1;
int total = dice1 + dice2;
 printf("You rolled %d and %d (Total = %d)\n", dice1, dice2, total);
 if(total < 10){
    printf("As long as the dice is still rolling, you will get your 12. For now we clap for others and show love\n");
 }else if (total < 12){ printf("Congratulations!! Keep rolling to increase your chances of remaining at the top!");}
 else { printf("Remember, its not good luck, its the many times you failed that brought you here!!");}
 return 0;

 }
