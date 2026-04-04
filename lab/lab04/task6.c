#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int data[] = {10, 20, 30, 40, 50};
    int count = sizeof(data) / sizeof(data[0]);

    FILE *file = fopen("data.bin", "wb");
    if (file == NULL) {
        printf("Error\n");
        return 1;
    }
    size_t written = fwrite(data, sizeof(int), count, file);
    if (written != count) {
        printf("Error\n");
        fclose(file);
        return 1;
    }

    fclose(file);

    file = fopen("data.bin", "rb");
    if (file == NULL) {
        printf("Error\n");
        return 1;
    }
    int read_data[5];
    size_t read = fread(read_data, sizeof(int), count, file);
    if (read != count) {
        printf("Error\n");
        fclose(file);
        return 1;
    }

    fclose(file);

    printf("Read data from binary file: ");
    for (int i = 0; i < count; i++) {
        printf("%d ", read_data[i]);
    }
    printf("\n");
}