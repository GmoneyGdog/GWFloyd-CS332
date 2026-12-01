#include <stdio.h>
#include <string.h>
#define MAX_CMD 1024
int main(void) {
    char command[MAX_CMD];
    FILE *fp;
    char buffer[1024];
    while (1) {
        printf("Enter command: ");
        if (fgets(command, sizeof(command), stdin) == NULL) {
            break;
        }
        command[strcspn(command, "\n")] = '\0';
        if (strcmp(command, "quit") == 0) {
            printf("Exiting program...bye!\n");
            break;
        }
        fp = popen(command, "r");
        if (fp == NULL) {
            printf("Error executing command.\n");
            continue;
        }
        while (fgets(buffer, sizeof(buffer), fp) != NULL) {
            printf("%s", buffer);
        }

        pclose(fp);
    }
    return 0;
}