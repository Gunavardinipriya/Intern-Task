/*#include <stdio.h>

int main() {
    //FILE*fp;
  FILE *fptr;
  //fp = fopen("new_email.txt", "w");
      fptr = fopen("new_email.txt", "r");
      if(fptr == NULL) {
            printf("Not able to open the file.");
  }
  //fclose(fp);
  fclose(fptr);
  
}*/

#include <stdio.h>

int main() {
    FILE *fptr;
    char line[256]; // Buffer to store each line

    // Open the file in read mode
    fptr = fopen("New_email.txt", "r");

    // Check if the file was opened successfully
    if (fptr == NULL) {
        printf("Error: Could not open file.\n");
        return 1; // Indicate an error
    }

    // Read and print each line until the end of the file
    while (fgets(line, sizeof(line), fptr) != NULL) {
        printf("%s", line);
    }

    // Close the file
    fclose(fptr);

    return 0; // Indicate successful execution
}



