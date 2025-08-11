#include <stdio.h>
#include <string.h>
#include <stdlib.h>


#define MAX_VARS 100



typedef struct {
    char name[50];
    char value[100];

} Variable;



Variable variables[MAX_VARS];

int varCount = 0;


void execute(const char* command){
    system(command);
}


void print(int range, const char* text){
    for (int i = 0; i < range; i++){
        printf("%s\n", text);
    }

}



void setVar(const char* name, const char* value) {
    for (int i = 0; i < varCount; i++) {
         if (strcmp(variables[i].name, name) == 0) {
            strcpy(variables[i].value, value);
            return;
        }
    }



    if (varCount < MAX_VARS) {
        strcpy(variables[varCount].name, name);
        strcpy(variables[varCount].value, value);
        varCount++;
    }

}



const char* getVar(const char* name) {
    for (int i = 0; i < varCount; i++) {
        if (strcmp(variables[i].name, name) == 0) {
            return variables[i].value;
        }
    }

    return NULL;

}





void input(const char* prompt, char* buffer, int size) {

    printf("%s", prompt);           // Виводить підказку
    fgets(buffer, size, stdin);     // Зчитує рядок з пробілами

    // Видаляємо символ нового рядка (\n), якщо є

    size_t len = strlen(buffer);

    if (len > 0 && buffer[len - 1] == '\n') {
        buffer[len - 1] = '\0';
    }

}