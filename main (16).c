#include<stdio.h>
int main()
{
    int n,i,key,c=0;
    scanf("%d %d",&n,&key);
    int a[n];
    for(i=0;i<=n-1;i++){
        scanf("%d",&a[i]);
        if(a[i]==key){
        printf("KEY IS FOUND\n");
        c=1;
        break;
      }
    }
    if(c==0)
    printf("KEY IS NOT FOUND");
    else
    printf("KEY IS FOUND");
    return 0;
}