#include <iostream>
#define SIZE 10


void printArray(int numbers[], int size){
    for (int i = 0; i < SIZE; i++){
        printf("numbers[%d] = %d\n", i, numbers[i]);
    }
}


int findMax(int numbers[], int size) {
    int max = numbers[0];
    for (int i = 1; i < SIZE; i++) {
        if (numbers[i] > max) {
            max = numbers[i];
        }
    }
    return max;
}


int findMin(int numbers[], int size){
        int min = numbers[0];
        for (int i = 1; i < SIZE; i++) {
            if (numbers[i] < min) {
                min = numbers[i];
            }
        }
        return min;
};


float findAvg(int numbers[], int size){
    int sum = 0;
    for (int i = 1; i < SIZE; i++){
        sum += numbers[i];
    }
    float average = (float) sum / SIZE;
    return average;
}

int sortandprint(int numbers2[], int size){
    for(int i = 0; i < SIZE; i++) {
        for(int j = 0; j < SIZE - 1; j++) {
            if(numbers2[j] > numbers2[j+1]) {
                int tmp = numbers2[j];
                numbers2[j] = numbers2[j+1];
                numbers2[j+1] = tmp;
            }
        }
    }
    for(int i = 0; i < SIZE; i++){
        printf("%d ", numbers2[i]);
    }
    printf("\n");
    return 0;
}

float calculateMedian(int numbers2[], int size){
    float median = 0.0;
    if (SIZE % 2 == 0) {
        int first = numbers2[(SIZE / 2) - 1];
        int second = numbers2[SIZE / 2];
        median = (float)(first + second) / 2.0;
        //printf("%f", median);
    }
    else {
        median = numbers2[SIZE / 2];
    }
    return median;
}

int main() {
    int numbers[SIZE] = {1,2,3,4,5,6,7,8,9,10};
    printArray(numbers, SIZE);
    printf("max = %d, min = %d\n", findMax(numbers, SIZE), findMin(numbers, SIZE));
    printf("average = %.2f\n", findAvg(numbers, SIZE));
    sortandprint(numbers, SIZE);

    int numbers2[SIZE] = {1,21,34,47,5,61,7,85,9,10};
    printArray(numbers2, SIZE);
    sortandprint(numbers2, SIZE);
    printf("\nmedian = %.2f\n", calculateMedian(numbers2, SIZE));


    return 0;
}

//utworzyć header, to coś na gorze, i tam ukryć te funkcje spod inta