#include "./libs/lang.h"

int main(){
    char shell[100];
    char exe[100];

    print(1, "welcome to VousShell");

    while (1){
        input(">", shell, sizeof(shell));

        if (strcmp(shell, "execute") == 0){
            input(">> ", exe, sizeof(exe));
            execute(exe);
        }

        if (strcmp(shell, "exit") == 0){
            break;
        }
        
    }

}