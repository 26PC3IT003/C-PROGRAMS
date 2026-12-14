#include<stdio.h>
int main(){
    int n;
    printf("Enter size:");
    scanf("%d",&n);

    //taking input
    int a[n];
    printf("Enter elements:");
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }

    //printing
    printf("The elements in array:");
    for(int i=0;i<n;i++){
        printf("%d ",a[i]);
    }
}