
#include <stdio.h>
#include <stdlib.h>

void fill(int *p, int np,int *b,int nb,int *inb,int *inp) {
    for(int i=0;i<nb;i++) {
        printf("enter the size of block %d\n",i+1);
        scanf("%d",b+i);
    }
    for(int i=0;i<np;i++) {
        printf("enter the size of process %d\n",i+1);
        scanf("%d",&p[i]);
    }
    for(int i=0;i<nb;i++)
        inb[i]=i+1;
    for(int i=0;i<np;i++)
        inp[i]=-1;
}



void order(int *b,int nb,int *inb) {
    int temp;
    for(int i=0;i<nb-1;i++) {
        for(int j=i+1;j<nb;j++) {
            if(b[i]>b[j]){


                temp=b[i];
                b[i]=b[j];
                b[j]=temp;



                temp=inb[i];
                inb[i]=inb[j];
                inb[j]=temp;
            }
        }
    }
}



void bestfit (int *b,int nb,int *inb,int *p,int np,int *inp) {
    for(int i=0;i<np;i++) {
        order(b,nb,inb);
        for(int j=0;j<nb;j++) {
            if(p[i]<=b[j]) {
                b[j]-=p[i];
                inp[i]=inb[j];
                break;
            }
        }
    }
}


void printfbefore(int *b,int nb,int *inb,int *p,int np,int *inp) {
    printf("the size of the processes:\n|");
for(int i=0;i<np;i++)
    printf(" p[%d]=%d|",i+1,p[i]);
printf("\n\n the size of blocks before allocation:\n|");
for(int i=0;i<nb;i++)
    printf(" block[%d]=%d |",i+1,b[i]);
}



void printafter(int *p,int np,int *b,int nb,int *inp) {

    for(int i=0;i<np;i++) {
        if(inp[i]==-1)
            printf("\n\nthe process %d must wait\n",i+1);
        else
            printf("\n\nthe process %d is in block %d\n",i+1,inp[i]);
    }

    printf("\n\nthe remaining size of blocks after allocation:\n|");
    for(int i=0;i<nb;i++) {
        printf(" block [%d]=%d |",i+1,b[i]);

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
    int *inb=(int *) malloc(nb * sizeof(int));
    fill(p,np,b,nb,inb,inp);
    printfbefore(b,nb,inb,p,np,inp);
    bestfit(b,nb,inb,p,np,inp);
    printafter(p,np,b,nb,inp);
    free(p);
    free(b);
    free(inp);
    free(inb);
}