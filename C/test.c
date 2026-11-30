#include <stdio.h>
#include <stdlib.h>

int main() {
    char filename[256];
    FILE *fp;
    char buffer[1024];

    printf("enter file name ");
    scanf("%s", filename);

    fp = fopen(filename, "r");
    if (fp == NULL) {
        printf("could not open file: %s\n", filename);
        return 1;
    }

    while (fgets(buffer, sizeof(buffer), fp) != NULL) {
        printf("%s", buffer);
    }

    fclose(fp);

    return 0;
}
