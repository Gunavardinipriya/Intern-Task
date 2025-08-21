#include <stdio.h>

int main() {
    FILE *fp;
    char buffer[256];     
    fp = fopen("New_email.txt", "r");        
    while (fgets(buffer, sizeof(buffer), fp) != NULL) {
        printf("%s", buffer); 
    }
    
    
    fclose(fp);

}