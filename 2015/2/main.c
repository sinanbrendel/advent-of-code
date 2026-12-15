#include <stdio.h>
#include <stdlib.h>

int main(void) {
    FILE* input_file = fopen("input.txt", "r");
    if (input_file == NULL) {
        printf("Unable to open input.txt!");
        return EXIT_FAILURE;
    } else {
        char line[10];
        char* endptr;
        long l;
        long w;
        long h;
        int l_w;
        int w_h;
        int h_l;
        int min;
        long result = 0;
        while (fgets(line, sizeof(line), input_file) != NULL) {
            l = strtol(line, &endptr, 10);
            w = strtol(endptr + sizeof(char), &endptr, 10);
            h = strtol(endptr + sizeof(char), &endptr, 10);
            l_w = 2 * l * w;
            w_h = 2 * w * h;
            h_l = 2 * h * l;
            min = l_w < w_h ? l_w : w_h;
            if (h_l < min) min = h_l;
            result += l_w + w_h + h_l + min / 2;
        }
        printf("The elves should order %ld square feet of wrapping paper.", result);
        fclose(input_file);
        return EXIT_SUCCESS;
    }
}

