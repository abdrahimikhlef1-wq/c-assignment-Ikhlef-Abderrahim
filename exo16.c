#include <stdio.h>

int main() {
    int n, m, l;
    float T1[10][10], T2[10][10], T3[10][10];

    printf("Enter n, m, l: ");
    scanf("%d %d %d", &n, &m, &l);

    //T1
    printf("Enter matrix T1:\n");
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            scanf("%f", &T1[i][j]);
        }
    }        

    //T2
    printf("Enter matrix T2:\n");
    for(int i = 0; i < m; i++)
        for(int j = 0; j < l; j++)
            scanf("%f", &T2[i][j]);

    //T3 = T1 × T2
    for(int i = 0; i < n; i++){
        for(int j = 0; j < l; j++){
            T3[i][j] = 0;
            for(int k = 0; k < m; k++){
                T3[i][j] += T1[i][k] * T2[k][j];
            }
        }
    }

    //T3
    printf("\nT1 * T2 =\n");
    for(int i = 0; i < n; i++){
        for(int j = 0; j < l; j++)
            printf("%.2f ", T3[i][j]);
        printf("\n");
    }

    return 0;
}
