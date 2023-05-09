
#include <stdio.h>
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

    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (at[i] > at[j]) {

                temp = at[i];
                at[i] = at[j];
                at[j] = temp;


                temp = bt[i];
                bt[i] = bt[j];
                bt[j] = temp;


                temp = p[i];
                p[i] = p[j];
                p[j] = temp;
            }
        }
    }



    ct[0]=bt[0]+at[0];
    for (int i=1;i<=n;i++)
        ct[i]=ct[i-1]+bt[i];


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
        printf(" P%d ", p[i]);
        for (int j = 0; j < (bt[i] * 2) - 4; j++) {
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




