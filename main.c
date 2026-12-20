#include <stdio.h>
#include <stdint.h>

int main(){
    FILE *file = fopen("main.hex", "r");
    if(file == NULL){
        printf("Error opening file");
        return 1;
    } 
    int counter = 0;
    //printf("CON \tHEX \tDEC \tCHA\n");
    unsigned int value;
    char ch;
    char charArr[9];
    uint8_t hexArr[8];
    printf("CON\t HEX\t\t\t\t CHAR\n");
    printf("----------------------------------------------------\n");
    for(int j = 0;j<8; j++) {
        for(int i = 0; i < 8; i++){
            fscanf(file, "%x", &value);
            uint8_t byte = (uint8_t)value;
            if (byte >= 32 && byte <= 126){
                ch = (char) byte;
            } 
            else{
                ch = '.';
            }

            charArr[i] = ch;
            hexArr[i] = byte; 
        }
        printf("%d\t ", counter);
        for (int i = 0; i < 8; i++) {
            printf("%02X ", hexArr[i]);
        }
        printf("\t %s\n", charArr); 
        counter++; 
    }

    fclose(file);
    return 0;
}
