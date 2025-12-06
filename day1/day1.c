#include <stdio.h>
#include <stdlib.h>

int main(void){
    FILE* f = fopen("data", "r");

    if(f == NULL){
        printf("Could not open file.\n");
        return 1;
    }

    char rot[5]; //3 characters + newline + null
    int dial = 50;
    int count = 0;
    int amount;

    while(fgets(rot, 5, f)){
       amount = atoi(rot + 1); 
       if(rot[0] == 'L'){
          dial = (dial - amount) % 100; 
          if(dial < 0) dial += 100;
          if(dial == 0) count++;
       } else if(rot[0] == 'R'){
          dial = (dial + amount) % 100;
          if(dial == 0) count++;
       }
    }

    printf("The dial ponted at 0: %d times.\n", count);
    fclose(f);

    return 0;
}
       
