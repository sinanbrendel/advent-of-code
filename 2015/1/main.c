#include <stdio.h>
#include <stdlib.h>

int main(void) {
    FILE* input_file = fopen("input.txt", "r");
    if (input_file == NULL) {
        printf("Unable to open input.txt!");
        return EXIT_FAILURE;
    } else {
        int floor_count = 0;
        int position = 1;
        int first_basement_pos = -1; // value before entering basement
        int ch = fgetc(input_file);
        while (ch != EOF) {
            if (ch == '(') floor_count++;
            else if (ch == ')') floor_count--;
            if (floor_count == -1 && first_basement_pos == -1) {
                first_basement_pos = position;
            }
            position++;
            ch = fgetc(input_file);
        }
        printf("The instructions take Santa to floor %d\n", floor_count);
        printf("Santa enters the basement first on floor %d\n", first_basement_pos);
        fclose(input_file);
        return EXIT_SUCCESS;
    }
}

