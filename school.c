#include<stdio.h>
int main(){
    int i,j,temp,n;
    
    printf("enter number of terms:");
    scanf("%d",&n);
    int a[n];
    printf("enter digits:");
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
        
    }
    for(i=0;i<n-1;i++){
        temp=i;
        for(j=i+1;j<n;j++){
            if(a[j]<a[temp]){
                temp=j;
            }
        }
        int min=a[i];
        a[i]=a[temp];
        a[temp]=min;
    }
    for(i=0;i<n;i++){
        printf("%d ",a[i]);
    }
}