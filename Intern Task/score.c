#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, i, addCount;
    int *scores = NULL;
    printf("Enter number of students: ");
    scanf("%d", &n);    
    scores = (int *)malloc(n * sizeof(int));
    if (scores == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }   
    printf("Enter scores: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &scores[i]);
    }
    printf("Scores: ");
    for (i = 0; i < n; i++) {
        printf("%d ", scores[i]);
    }
    printf("\n");
    printf("\nResetting scores to 0...\n");
    for (i = 0; i < n; i++) {
        scores[i] = 0;
    }

    printf("Scores: ");
    for (i = 0; i < n; i++) {
        printf("%d ", scores[i]);
    }
    printf("\n");
    printf("\nAdd more students: ");
    scanf("%d", &addCount);

    scores = (int *)realloc(scores, (n + addCount) * sizeof(int));
    if (scores == NULL) {
        printf("Memory reallocation failed!\n");
        return 1;
    }

    printf("Enter scores for new students: ");
    for (i = n; i < n + addCount; i++) {
        scanf("%d", &scores[i]);
    }
    n += addCount; 
    printf("All Scores: ");
    for (i = 0; i < n; i++) {
        printf("%d ", scores[i]);
    }
    printf("\n");
    free(scores);

}
