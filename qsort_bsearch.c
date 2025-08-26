#include <stdio.h>
#include <stdlib.h>

int cmp(const void *a, const void *b);
int main(void) {
    int arr[100]={0};
    int n;
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int key=*arr;
    qsort(arr,n,sizeof(int),cmp);
    for(int i=0;i<n;i++) {
        printf("%d ",arr[i]);
    }
    printf("\n");
    int *index=bsearch(&key,arr,n,sizeof(int),cmp);
    printf("%lld\n",index-arr);
    return 0;
}
int cmp(const void *a, const void *b) {
    int x = *(int*)a;
    int y = *(int*)b;
    return (x>y)-(x<y);
}












//
// Created by 19201 on 25-1-4.
//
