#include <stdio.h>
int main() {
    int m,n;
    int map[51][51]={0};
    scanf("%d %d",&m,&n);
    for(int i=1;i<=m;i++) {
        for(int j=1;j<=n;j++) {
            scanf("%d ",&map[i][j]);
        }
    }
    int exit[51]={0};
    for(int i=1;i<=n;i++) {
        exit[i]=-1;
    }
    for(int k=1;k<=n;k++) {
        for(int i=1;i<=m;i++) {
            int j=k;
            if(map[i][j]==1) {
                if(j+1>n) {
                    break;
                }
                if(map[i][j+1]==-1) {
                    break;
                }
                i--;
                j++;
            }
            else if(map[i][j]==-1) {
                if(j-1<1 || map[i][j-1]==1) {
                    break;
                }
                i--;
                j--;
            }
            if(i==m) {
                exit[k]=j-1;
            }
        }
    }
    for(int i=1;i<=n;i++) {
        printf("%d ",exit[i]);
    }
}






















//
// Created by 19201 on 25-1-4.
//
