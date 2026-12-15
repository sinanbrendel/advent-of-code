#include <stdio.h>
#include <stdlib.h>

int main(void) {
    FILE* input_file = fopen("input.txt", "r");
    if (input_file == NULL) {
        printf("Unable to open input.txt!");
        return EXIT_FAILURE;
    } else {
        // do stuff here
        fclose(input_file);
        return EXIT_SUCCESS;
    }
}

