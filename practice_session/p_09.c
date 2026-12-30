// find the maximum number 
# include <stdio.h>
int main(){
    int a;
    scanf("%d",& a);
    int arr[a];
    for (int i=0;i<a;i++){
        scanf("%d",&arr[i]);
    }
    int max;
    for(int j=1;j<=a;j++){
        if (arr[j]<arr[j+1]){
            max=arr[j];
        }
    }
    printf("%d", max);
    return 0;
}