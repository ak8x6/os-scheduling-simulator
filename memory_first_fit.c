#include <stdio.h>
#include <stdlib.h>

void fill(int *p, int np,int *b,int nb) {
    for(int i=0;i<nb;i++) {
        printf("enter the size of block %d\n",i+1);
        scanf("%d",b+i);
    }
    for(int i=0;i<np;i++) {
        printf("enter the size of process %d\n",i+1);
        scanf("%d",&p[i]);
    }
}
void firstfit(int *p,int np,int *b,int nb,int *inp) {
    for(int i=0;i<np;i++) {
        inp[i]=-1;
        for(int j=0;j<nb;j++) {
            if(p[i]<=b[j]) {
                b[j]-=p[i];
               inp[i]=j+1;
                break;
            }

        }
    }
}
void print(int *p,int np,int *b,int nb,int *inp) {
    for(int i=0;i<nb;i++) {
        printf("the size of block %d=%d\n\n",i+1,b[i]);
        printf("the size of process %d=%d\n\n",i+1,p[i]);
    }
    for(int i=0;i<np;i++) {
        if(inp[i]==-1)
            printf("the process %d must wait\n",i+1);
        else
            printf("the process %d is in block %d\n",i+1,inp[i]);
    }
}
int main() {
    int np,nb;
    printf("enter the number of blocks:\n");
    scanf("%d",&nb);
    int *b = (int *) malloc(nb * sizeof(int));
    printf("enter the number of process:\n");
    scanf("%d",&np);
    int *p = (int *) malloc(np * sizeof(int));
    int *inp = (int *) malloc(np * sizeof(int));
    fill(p,np,b,nb);
    firstfit(p,np,b,nb,inp);
    print(p,np,b,nb,inp);
    free(p);
    free(b);
    free(inp);
}





