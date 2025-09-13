#include <stdio.h>
int main(int argc, const char * argv[]) {
    char a;
    printf("Enter the character =");
    scanf("%c",&a);
    if (a>='a' && a<='z'){
        printf("character is  lowercase ");
    }
    else if (a<='Z'&& a>='A'){
        printf("character is an uppercase");
    }
    else if(a>='0'&& a<='9'){
        printf("character is a digit");
    }
        else{
            printf("character is a special character");
        }
    
return 0;
}
