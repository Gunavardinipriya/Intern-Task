 #include <stdio.h>
#include <stdlib.h>

int main() {
    FILE *fp;
    fp = fopen("email.csv", "w");

    if (fp == NULL) {
        perror("Error opening file");
        return 1; 
    }
    
    fprintf(fp, "email;Identifier;First name;Last name\n");    
    fprintf(fp, "laura@example.com;2070;Laura;Grey\n");
    fprintf(fp, "craig@example.com;4081;Craig;Johnson\n");
    fprintf(fp, "mary@example.com;9346;Mary;Jenkins\n");    
    fclose(fp);
    printf("CSV file 'email.csv' created successfully.\n");

     
}/*