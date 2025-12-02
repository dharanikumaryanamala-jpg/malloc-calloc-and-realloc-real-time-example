#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    int lockerId;
    char owner[50];
    double valuables;
} Locker;

void printLockers(Locker *lockers, int n, const char *title) {
    printf("\n--- %s ---\n", title);
    for (int i = 0; i < n; i++) {
        printf("LockerID:%d Owner:%s Valuables:%.2f\n",
               lockers[i].lockerId,
               lockers[i].owner,
               lockers[i].valuables);
    }
}

int main() {
    int n, i;

    // malloc 
    printf("Enter number of lockers: ");
    scanf("%d", &n);

    Locker *lockers = (Locker*) malloc(n * sizeof(Locker));
    if (lockers == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }
    for (i = 0; i < n; i++) {
        lockers[i].lockerId = 100 + i;
        strcpy(lockers[i].owner, "Customer_Malloc");
        lockers[i].valuables = 1000.0 * (i+1);
    }
    printLockers(lockers, n, "Lockers created using malloc");
    free(lockers); // free malloc memory
    //calloc
    printf("\nEnter number of lockers : ");
    scanf("%d", &n);
    lockers = (Locker*) calloc(n, sizeof(Locker));
    if (lockers == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }
    for (i = 0; i < n; i++) {
        lockers[i].lockerId = 200 + i;
        strcpy(lockers[i].owner, "Customer_Calloc");
        lockers[i].valuables = 2000.0 * (i+1);
    }
    printLockers(lockers, n, "Lockers created using calloc");
    //realloc
    int newSize;
    printf("\nEnter new number of lockers: ");
    scanf("%d", &newSize);
    lockers = (Locker*) realloc(lockers, newSize * sizeof(Locker));
    if (lockers == NULL) {
        printf("Memory reallocation failed!\n");
        return 1;
    }
    for (i = n; i < newSize; i++) {
        lockers[i].lockerId = 300 + i;
        strcpy(lockers[i].owner, "Customer_Realloc");
        lockers[i].valuables = 3000.0 * (i+1);
    }
    printLockers(lockers, newSize, "Lockers after realloc");
    //free
    free(lockers);
    printf("\nLockers freed successfully and keys returned to bank\n");
    return 0;
}


