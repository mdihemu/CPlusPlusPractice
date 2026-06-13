#include<stdio.h>
#include<string.h>

int main(){
    char p[]="geeksquiz";
    char t;
    int i,j;
    for(i=0,j=strlen(p)-1;i<=j;i++,j--){
        t=p[i];
        p[i]=p[j];
        p[j]=t;
    }
    printf("%s",p);
}
