#include <stdio.h>
#include <stdlib.h>

int main() {
    FILE *fp;
    fp = fopen("mydata.csv", "w");

    if (fp == NULL) {
        perror("Error opening file");
        return 1; 
    }
    
    fprintf(fp, "name,age,designation\n");    
    fprintf(fp, "ram,21,software engineer\n");
    fprintf(fp, "Priya,24,software engineer\n");
    fprintf(fp, "rakshana,22,software engineer\n");    
    fclose(fp);
    printf("CSV file 'mydata.csv' created successfully.\n");

     
}