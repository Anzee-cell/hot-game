#include <stdio.h>
#include <stlib.h>
#include <time.h>

int main(){
    char name[50];
    printf("Who are you?\n> ");
    scanf("%s", name);
    printf("Hello, %s!\n", name);
    srand(time(NULL));
    char *results[3];
    int heads = 0, tails = 0;

    printf("Tossinng a coin...\n);

    for(int i = 0; i < 3; i++){

        if(rand() %2 ==0){
        results[i] = "Heads";
        heads++;
       } else {
           results[i] = "Tails";
           tails++;
       }
       printf("Round %d: %s\n", i+1, results[i]);
       }
    
     printf("Heads: %d, Tails: $\%d\n", heads, tails);

     if(heads > tails){
        printf("%s won!\n", name);
     } else {
         printf("%s lost!\n", name);
     }
rerurn 0;
}