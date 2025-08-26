#include <stdio.h>
#include <stdlib.h>
typedef struct task {
    int need;
    int ddl;
}task;

int cmp(void *a,void *b);
int main() {
    int n;
    scanf("%d",&n);
    task map[101]={0};
    for(int i=0;i<n;i++) {
        scanf("%d %d",map[i].need,map[i].ddl);
    }
    qsort(map,n,sizeof(int),cmp);
    for(int i=n-1;i>0;i--) {
        int temp=map[i].ddl-map[i].need;
        if(temp<map[i-1].ddl) {
            map[i-1].ddl=temp;
        }
    }
    int mid=(map[0].ddl-map[0].need);
    int ans=(mid>=0?mid:-1);
    printf("%d\n",ans);
    return 0;


    }
int cmp(void *a,void *b) {
    task *x=(task *)a;
    task *y=(task *)b;
    return x->ddl-y->ddl;
}





























//
// Created by 19201 on 25-1-4.
//
