#include <stdio.h>

int main() {
    int i=0;
    do{
    printf("Enter the Value:\t");    
    scanf("%d",&i);
    printf("%d,\n",i);
    i++;
    }
    while(i<5);
}   



/*#include <stdio.h>

int main() {
  int number;

  do {
    printf("Enter a positive number: ");
    scanf("%d", &number);
  } while (number > 0);

  return 0;
}/*