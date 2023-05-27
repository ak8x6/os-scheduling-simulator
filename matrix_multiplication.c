#include <stdio.h>
#include <math.h>
int main() {
    int i1,j1;
    printf("Enter the number of rows and columns of matrix 1:\n");
    scanf("%d %d",&i1,&j1);
    int i2,j2;
    printf("enter the number of rows and columns of matrix 2:\n ");
    scanf("%d %d",&i2,&j2);
    if(j1==i2) {
        int m[i1][j2],a[i1][j1],b[i2][j2];
        printf("so we'll start with matrix 1:\n");
        for(int i=0;i<i1;i++) {
            for(int j=0;j<j1;j++) {
                printf("Enter the element of row %d,column %d:\n",i+1,j+1);
                scanf("%d",&a[i][j]);
            }
        }
        printf("so now with matrix 2 :\n");
        for(int i=0;i<i2;i++) {
            for(int j=0;j<j2;j++) {
                printf("Enter the element of row %d,column %d:\n ",i+1,j+1);
                scanf("%d",&b[i][j]);
            }
        }

        for(int i=0;i<i1;i++) {
            for(int j=0;j<j2;j++) {
                m[i][j]=0;
                for(int k=0;k<j1;k++) {
                    m[i][j]+=a[i][k]*b[k][j];
                }

            }
        }
        for(int i=0;i<i1;i++) {
            for(int j=0;j<j2;j++) {
                printf("%d\t",m[i][j]);
            }
            printf("\n");
        }
    }
    else
        printf("we cannot multiply these two matrix\n");
}