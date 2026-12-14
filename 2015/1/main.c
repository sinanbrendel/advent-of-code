#include <stdio.h>

int main(void) {
    FILE* input_file = fopen("input.txt", "r");
    if (input_file == NULL) {
        printf("Unable to open input.txt!");
        return 0;
    } else {
        int count = 0;
        int ch = fgetc(input_file);
        while (ch != EOF) {
            if (ch == '(') count++;
            else if (ch == ')') count--;
            ch = fgetc(input_file);
        }
        printf("The instructions take Santa to floor %d", count);
        fclose(input_file);
        return 1;
    }
}

