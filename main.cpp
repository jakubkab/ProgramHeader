#include <iostream>
#include <cstdio>


void toLower(char *text) {
    while (*text) {
        if ('A' <= *text && *text <= 'Z') {
            *text += ('a' - 'A');
        }
        text++;
    }
}

int textSize(char *text) {
    int size = 0;
    while (*text) {
        size++;
        text++;
    }
    return size;
}



void usage(char *programName) {
    printf("Please write an text:\n", programName);
}


int main(int argc, char* argv[]) {
    usage(argv[0]);

    char text[1000];
    int pos = 0;

    for (int i = 1; i < argc; i++) {
        for (int j = 0; j < textSize(argv[i]); j++) {
            text[pos] = argv[i][j];
            i++;
        }
        text[pos] = ' ';
        pos++;
    }
    text[pos - 1] = '\0';


    printf("YOUR's TEXT: %s\n", text);
    toLower(text);
    printf("LOWER: %s\n", text);
    printf("TEXT SIZE:%d\n", textSize(text));
    return 0;
}

// .\cmake-build-debug\untitled.exe TOTALNIE PRZYKŁADOWY TEKST