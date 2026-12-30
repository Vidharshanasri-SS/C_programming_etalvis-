// descending order
# include <stdio.h>
int main(){
    int a;
    scanf("%d",&a);
    int arr[a],temp;
    for(int k=0;k<a;k++){
        scanf("%d",&arr[k]);
    }
    for(int i=0;i<a;i++){
        for(int j=0;j<a-i-1;j++){
            if(arr[j]<arr[j+1]){
                temp=arr[j+1];
                arr[j+1]=arr[j];
                arr[j]=temp;
            }
        }
    }
    for(int x=0;x<a;x++){
        printf("%d",arr[x]);
    }
    return 0;
}