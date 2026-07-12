#include <stdio.h>
#define SIZE 20
void modifyString(char *str){
    char *ptr = str;
    int count = 0;
    for(int i=0;i<SIZE; i++){
        int asci_count = (int)*ptr;
        if(asci_count >= 97 && asci_count <= 122)
          *ptr = *ptr - 32;

        if( *ptr == 'a'|| *ptr == 'e'||*ptr == 'i'||*ptr == 'o'||*ptr == 'u' || *ptr == 'A'|| *ptr == 'E'||*ptr == 'I'||*ptr == 'O'||*ptr == 'U')
            count++;
        printf("%c \n", *ptr);
        ptr++;
    }
    
    printf("Number of vowels = %d", count);

}
int main(){
    printf("enter a single word:");
    char string[SIZE];
    scanf("%s", string);
    modifyString(string);
    // printf("%s\n", string);
    // printf("%c ", string[2]);
   


    return 0;
}