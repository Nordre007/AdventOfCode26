#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(int argc, char** argv) {

    FILE* file = fopen(argv[1], "r");

    char line[256];

    int num;
    int count[1000] = {0};
    int bestCount[3] = {0, 0, 0};
    int firstthree = 3;
    while(fscanf(file, "%d", &num) == 1) {
        count[num]++;

        if(firstthree != 0) {
            bestCount[firstthree -1] = num;
            firstthree--;
            continue;
        }

        int alreadyIn = 0;

        for (int i = 0; i < 3; i++) {
            if (bestCount[i] == num) {
                alreadyIn = 1;
                break;
            }
        }

        if (alreadyIn) {
            continue;
        }

       
        int positionToPutIn = -1;
        for(int i = 0; i< 3; i++) {
            if(count[num] > count[bestCount[i]]) {
                positionToPutIn = i;
            }
        }

        if(positionToPutIn != -1) {
            int temp = bestCount[positionToPutIn];
            bestCount[positionToPutIn] = num;
            int temp1;
            for(int i  = positionToPutIn; i > 0; i--) {
                temp1 = bestCount[i -1];
                bestCount[i -1] = temp;
                temp = temp1;
            }
        }
        
       

    }

    int result = bestCount[0] * bestCount[1] * bestCount[2];
    printf("%d\n", result);

    fclose(file);

    return 0;
}