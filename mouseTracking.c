#include <stdio.h>
#include <windows.h>

int main(void){
    POINT p;

    while (TRUE){
        if(GetCursorPos(&p)){
            printf("x:%Id y:%Id\r",p.x,p.y);
            fflush(stdout);
        }else{
            printf("Error");        
        };

        Sleep(100);
    };
};
