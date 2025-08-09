#include <stdio.h>
#include <time.h>
#include <stdlib.h>

int main(){
    char input;
    clock_t start, stop;

    printf("Press 's' to start or 'q' to quit\n");
    scanf(" %c",&input);
    if (input == 'q'){
        exit(0);
    }
    else{
        start = clock();
        printf("Timer started, press 'e' to end\n");

        scanf(" %c",&input);
        if (input == 'e'){
            stop = clock();
            double elapsed = (double)(stop-start)/ CLOCKS_PER_SEC;
            printf("Final time elapsed: %.2f", elapsed);
            exit(0);
        }
    }

    return 0;

}