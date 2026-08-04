#include <stdio.h>

int main() {
    int i, j, n, m;

    printf ("Enter 0 for Triangular pattern and 1 for reversed triangular pattern : \n");
    scanf ("%d" , &n);

    if (n != 0  && n != 1) {
        printf ("Invalid Input");
        return 0;
    }


    else if (n == 0){   
        printf("Enter the number for which you want triangular pattern : \n");
        scanf("%d" , &m);
        for (i=0 ; i < m; i++) {
            for (j=0 ; j<=i; j++) {
                printf ("* ");
            }
            printf("\n");
        }
        return 0;
    }

    else if (n == 1) {
        printf("Enter the number for which you want reverse triangular pattern : \n");
        scanf("%d" , &m);
        for (i=0 ; i < m; i++) {
            for (j=0 ; j<(m-i); j++) {
                printf ("* ");
            }
            printf("\n");
        }
        return 0;
    }

    else {
        printf("Please input valid number\n");
    }

    return 0;
}