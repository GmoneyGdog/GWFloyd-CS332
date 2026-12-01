#include <stdio.h>
#include <string.h>

int main(int argc, char *argv[]){
    FILE *file1, *file2;
    int copiedcontents;
    file1 = fopen(argv[1], "a");
    file2 = fopen(argv[2], "r");
    while ((copiedcontents = fgetc(file2)) != EOF){
        fputc(copiedcontents, file1);
    }
    fclose(file1);
    fclose(file2);
    return 0;
}