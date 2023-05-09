
#include <stdio.h>
int main()
{
int n,avgt=0,avgw=0,temp;
printf("enter the number of processes:\n");
scanf("%d",&n);
int at[n],bt[n],wt[n],tat[n],ct[n],p[n],q;

    printf("enter the quantum");
    scanf("%d",&q);

for(int i=0;i<n;i++)
    p[i]=i+1;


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

    int rem_bt[n];
    for (int i = 0; i < n; i++) rem_bt[i] = bt[i];
    int t = 0; 
    int completed = 0;
    
    while (completed < n) {
        int done = 1;
        for (int i = 0; i < n; i++) {
            if (at[i] <= t && rem_bt[i] > 0) {
                done = 0;
                if (rem_bt[i] > q) {
                    t += q;
                    rem_bt[i] -= q;
                } else {
                    t += rem_bt[i];
                    wt[i] = t - bt[i] - at[i];
                    rem_bt[i] = 0;
                    tat[i] = t - at[i];
                    ct[i] = t;
                    completed++;
                }
            }
        }
        if (done == 1) {
            t++;
        }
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
}
