#include <stdio.h>
#include <string.h>
int main(){
    char s[50];
    printf("Enter String: ");
    fgets(s, sizeof(s), stdin);
    int r = strlen(s)-1;
    int l=0;
    char t;
    while(l<r){
        t = s[l];
        s[l] = s[r];
        s[r] = t;
        l++;
        r--;
    }
    printf("Reversed String Is: %s",s);
    
}