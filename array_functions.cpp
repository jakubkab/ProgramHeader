#include "array_functions.h"
#include <iostream>

void printArray(int numbers[], int size) {
    for (int i = 0; i < size; i++) {
        printf("numbers[%d] = %d\n", i, numbers[i]);
    }
}

int findMax(int numbers[], int size) {
    int max = numbers[0];
    for (int i = 1; i < size; i++) {
        if (numbers[i] > max) {
            max = numbers[i];
        }
    }
    return max;
}

int findMin(int numbers[], int size) {
    int min = numbers[0];
    for (int i = 1; i < size; i++) {
        if (numbers[i] < min) {
            min = numbers[i];
        }
    }
    return min;
}

float findAvg(int numbers[], int size) {
    int sum = 0;
    for (int i = 0; i < size; i++) { // Poprawiono z i=1 na i=0
        sum += numbers[i];
    }
    float average = (float) sum / size;
    return average;
}

int sortandprint(int numbers2[], int size) {
    for(int i = 0; i < size; i++) {
        for(int j = 0; j < size - 1; j++) {
            if(numbers2[j] > numbers2[j+1]) {
                int tmp = numbers2[j];
                numbers2[j] = numbers2[j+1];
                numbers2[j+1] = tmp;
            }
        }
    }
    for(int i = 0; i < size; i++){
        printf("%d ", numbers2[i]);
    }
    printf("\n");
    return 0;
}

float calculateMedian(int numbers2[], int size) {
    float median = 0.0;
    if (size % 2 == 0) {
        int first = numbers2[(size / 2) - 1];
        int second = numbers2[size / 2];
        median = (float)(first + second) / 2.0;
    }
    else {
        median = numbers2[size / 2];
    }
    return median;  
}