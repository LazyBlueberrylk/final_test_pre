#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    int n;
    scanf("%d\n", &n);
    char **net1=(char**)calloc((n+1),sizeof(char*));
    char **net2=(char**)calloc((n+1),sizeof(char*));
    for (int i = 0; i < n; i++) {
        *(net1+i)=(char*)calloc(500001,sizeof(char));
        net2[i]=(char*)calloc(500001,sizeof(char));
    }
    char *tg=(char*)calloc(10001,sizeof(char));
    for (int i = 0; i < n; i++) {
        scanf(".[%[^]]].[%[^]]]\n", net1[i],net2[i]);
    }
    scanf("%s", tg);
    for (int i = 0; i < n; i++) {
        char *index=strstr(net1[i],tg);
        if (index!=NULL) {
            unsigned long long int q=strlen(net1[i]);
            unsigned long long int p=strlen(net2[i]);
            unsigned long long int s=strlen(tg);
            if(p<=q) {
                for (int j = 0; j < p; j++) {
                    *(index+j)=*(net2[i]+j);
                }
                index=index+p;
                while(*(index)!='\0') {
                    *(index-q+p)=*index;
                    index=index+1;
                }
                *(index-q+p)='\0';
            }
            else {
                for (int j = 0; j < q; j++) {
                    *(index+j)=*(net2[i]+j);
                }
                char *index1=tg+s;
                while(index1!=index+q-1) {
                    *(index1+p-q)=*(index1);
                    index1=index1-1;
                }
                index=index+q;
                for (int j = 0; j < p-q; j++) {
                    *(index+j)=*(net2[i]+q+j);
                }
            }
        }
    }
    return 0;

}




















//
// Created by 19201 on 25-1-4.
//
