
#include <stdio.h>


int check (int p[],int n,int m,int bt[],int at[]) {
    int min=1000;

        for(int i=m+1;i<n;i++) {
            if(at[i]<bt[m]){
                if(bt[i]<min){
                    min=bt[i];

            }
        }
    return min;
    }











int main() {
    int n,avgt=0,avgw=0,temp;
    printf("enter the number of processes:\n");
    scanf("%d",&n);
    int at[n],bt[n],wt[n],tat[n],ct[n],p[n];
    for(int i=0;i<n;i++) {
        p[i]=i+1;

    }
    for (int i=0;i<n;i++) {
        printf("enter the arrival time of p[%d]:\n",i+1);
        scanf("%d",&at[i]);
    }
    for (int i=0;i<n;i++) {
        printf("enter the burst time of p[%d]:\n",i+1);
        scanf("%d",&bt[i]);
    }

    for (int i = 1; i < n; i++) {
            if (at[0] > at[i]) {



                temp = bt[0];
                bt[0] = bt[i];
                bt[i] = temp;


                temp = p[0];
                p[0] = p[i];
                p[i] = temp;

                temp = at[0];
                at[0] = at[i];
                at[i] = temp;

            }
        }

    for(int i=1;i<n;i++) {
      bt[i]=  check(p,n,i,bt,at);

    }



    ct[0]=bt[0]+at[0];
    for (int i=1;i<=n;i++) {

        ct[i]=ct[i-1]+bt[i];

    }
    for (int i=0;i<n;i++) {
        tat[i]=ct[i]-at[i];
    }
    for (int i=0;i<n;i++) {
        wt[i]=tat[i]-bt[i];
    }
    for (int i=0;i<n;i++) {
        avgt+=tat[i];
        avgw+=wt[i];
    }

    printf("p\tat\tbt\tct\ttat\twt\n");
    for (int i=0;i<n;i++) {
        printf("p%d\t%d\t%d\t%d\t%d\t%d\n",p[i],at[i],bt[i],ct[i],tat[i],wt[i]);
    }
    printf("average waiting time:%.2f\n",avgw*1.0/n);
    printf("average turn around time:%.2f\n",avgt*1.0/n);






    printf("\nGantt Chart:\n");

    printf("+");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < bt[i] * 2; j++) {
            printf("-");
        }
        printf("+");
    }
    printf("\n|");


    for (int i = 0; i < n; i++) {
        printf("  P%d ", p[i]);
        for (int j = 0; j < (bt[i] * 2)-7; j++) {
            printf(" ");
        }
        printf("|");
    }
    printf("\n%d",at[0]);


    for (int i = 0; i < n; i++) {
        for (int j = 0; j < (bt[i] * 2)-0.2; j++) {
            printf("-");
        }
        printf("%d",ct[i]);
    }
}
