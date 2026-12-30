// Sliding window sum 
# include <stdio.h>
int main(){
    int a;
    scanf("%d",& a);
    int arr[a];
    for(int i=0;i<a;i++){
        scanf("%d",& arr[i]);
    }
    int k,sum;
    scanf("%d",& k);
    for(int j=0;j<=a-k;j++){
        sum=0;
        int o=j;
        for(int l=0;l<k;l++){
            sum=arr[o]+sum;
            o++;
        }
        printf("%d\n", sum);
    }
    return 0;
}