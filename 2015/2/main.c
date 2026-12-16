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
        int wrap_result = 0;
        int ribbon_result = 0;
        while (fgets(line, sizeof(line), input_file) != NULL) {
            short l = strtol(line, &endptr, 10);
            short w = strtol(endptr + sizeof(char), &endptr, 10);
            short h = strtol(endptr + sizeof(char), &endptr, 10);
            short min_dimension = l < w ? l : w;
            short mid_dimension;
            if (h < min_dimension) {
                mid_dimension = min_dimension;
                min_dimension = h;
            } else if (h < l || h < w) {
                mid_dimension = h;
            } else {
                mid_dimension = l > w ? l : w;
            }
            ribbon_result += 2 * min_dimension + 2 * mid_dimension + l * w * h;
            short l_w = l * w;
            short w_h = w * h;
            short h_l = h * l;
            short min_surface = l_w < w_h ? l_w : w_h;
            if (h_l < min_surface) min_surface = h_l;
            wrap_result += 2*l_w + 2*w_h + 2*h_l + min_surface;
        }
        printf("The elves should order %d square feet of wrapping paper.\n", wrap_result);
        printf("The elves should order %d feet of ribbon.\n", ribbon_result);
        fclose(input_file);
        return EXIT_SUCCESS;
    }
}

