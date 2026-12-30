// avg of an array
# include <stdio.h>
int main(){
    int a,sum=0;
    scanf("%d",& a);
    int arr[a];
    for(int i=0;i<a;i++){
        scanf("%d",&arr[i]);
        sum=sum+arr[i];
    }
    printf("%d",sum/a);
    return 0;
}