#include <stdio.h>
#include <stdlib.h>

int main(){

    char line[20];
    fgets(line, 5, stdin);
    int n = atoi(line);
    for(int i = n; i >= 0; i--){
        printf("%d\n", i);
    }

    return 0;
}