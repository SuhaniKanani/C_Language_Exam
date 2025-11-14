#include <stdio.h>


int main() {
int values[] = {100, 81, 64, 49, 36};


    for(int i = 0; i < 5; i++) {
        for(int j = 0; j < i + 1; j++) {
        printf("%d ", values[i]);
        }
 
        printf("\n");
    }


return 0;
}