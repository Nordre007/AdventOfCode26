#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(int argc, char** argv) {

    FILE* file = fopen(argv[1], "r");

    char line[256];

    int num;
    int count[1000] = {0};
    int bestCount[3] = {-1, -1, -1};
    int firstthree = 3;
    while(fscanf(file, "%d", &num) == 1) {
        count[num]++;
    }

    for(int i = 0; i < 1000; i++) {
        if(count[i] == 0) {
            continue;
        }

        for(int j = 0; j < 3; j++) {
            if(bestCount[j] == -1 || count[i] < count[bestCount[j]]) {
                for(int k = 2; k > 0; k--) {
                    bestCount[k] = bestCount[k - 1];
                }

                bestCount[j] = i;
                break;
            }

        }

    }
        

    int result = bestCount[0] * bestCount[1] * bestCount[2];
    printf("%d\n", result);

    fclose(file);

    return 0;
}