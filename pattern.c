#include<stdio.h>
int main () {
    int i , j , s, k = 1;
// question 1 :

    // for (i = 41 ; i <=45 ; i++ ) {
    //     for (j = 41 ; j <= i ; j++) {
    //         printf ("%d ", j);
    //     }
    //     printf ("\n");
    // }

// question 2 : **
    for (i = 1; i <= 5 ; i++) {
        for (j = 1; j <= i ; j++) {
            printf ("%d ", k);
        }
        k++;
        printf ("\n");
    }

// question 3 :
    // for (i = 5 ; i >=1 ; i-- ) {
    //     for (s = i ; s > 1; s--) {
    //         printf ("  ");
    //     }
    //     for (j = i ; j <= 5 ; j++) {
    //         printf ("%d ", j);
    //     }
    //     printf ("\n");
    // }

// question 4 : 

    // for (i = 5 ; i >= 1 ; i--) {
    //     for (s = i ; s < 5 ; s++) {
    //         printf ("  ");
    //     }
    //     for (j = 1 ; j <= i ; j++) {
    //         if (j % 2 == 0) {
    //             printf ("0 ");
    //         } else {
    //             printf ("1 ");
    //         }
    //     }
    //     printf ("\n");
    // }

// question 5 :

//    for (i = 5 ; i >=1 ; i-- ) {
//         for (s = i ; s > 1; s--) {
//             printf ("  ");
//         }
//         for (j = i ; j <= 5 ; j++) {
//             printf ("%d ", j);
//         }
//         for (j = i  ; j <= 4 ; j++) {
//             printf ("%d ", j);
//         }
//         printf ("\n");
//     }

// question 6 :
    // for (i = 1 ; i <= 5 ; i++ ) {
    //     for (j = 1 ; j <= i ; j++) {
    //         printf ("%d ", j);
    //     }
    //     for (s = i ; s < 5; s++) {
    //         printf ("  ");
    //     }
    //     for (s = i ; s < 5; s++) {
    //         printf ("  ");
    //     }
    //     for (j = i  ; j >= 1 ; j--) {
    //         printf ("%d ", j);
    //     }
        
    //     printf ("\n");
    // }

// question 7 :
    // for (i = 1 ; i <= 5 ; i++ ) {
    //     for (j = 1 ; j <= 5 ; j++) {
    //         if ((j == 1) || (i == 1) || (j == 5 && i <= 3 ) || (i == 3)) {
    //             printf ("* ");
    //         } else {
    //             printf ("  ");
    //         }
    //     }
    //     printf ("\n");
    // }

    return 0;
} 