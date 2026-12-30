// peak element 
# include <stdio.h>
int main(){
    int a;
    scanf("%d",& a);
    int arr[a];
    for(int i=0;i<a;i++){
        scanf("%d",& arr[i]);
    }
    if (a==1){
        printf("%d",arr[0]);
    }
    if (arr[0]>arr[1]){
        printf("%d",arr[0]);
    }
    if (arr[a-1]>arr[a-2]){
        printf("%d", arr[a-1]);
    }
    for(int j=1;j<a-1;j++){
        if(arr[j]>arr[j-1] && arr[j]>arr[j+1]){
            printf(" ");
            printf("%d",arr[j]);
        }
    }
    return 0;
}
