// non prime numbers into new array
# include <stdio.h>
int main(){
    int a,c=0;
    scanf("%d",& a);
    int arr[a],count=0,new[a];
    for(int i=0;i<a;i++){
        scanf("%d",& arr[i]);
    }
    for(int j=0;j<a;j++){
        count=0;
        for(int k=2;k<arr[j];k++){
            if(arr[j]%k==0){
                count++;
            }
        }
        if(count!=0){
            new[c]=arr[j];
            c++;
        }
    }
    for(int l=0;l<c;l++){
        printf("%d ",new[l]);
    }
    return 0;
}