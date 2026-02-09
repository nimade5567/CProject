#include <stdio.h>
int main() {
    FILE* file=fopen("../test.txt","r");
    if(file==NULL) {
        printf("Error opening file");
    }else {
        printf("File opened successfully\n");
    }
    char buffer[100];
    while (fgets(buffer,sizeof(buffer),file)) {
        printf("%s",buffer);
    }
    fclose(file);
    return 0;
}