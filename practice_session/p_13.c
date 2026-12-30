// checksum validation 
# include <stdio.h>
int main(){
    int a,xor=0;
    scanf("%d",& a);
    int arr [a];
    for (int z=0;z<a;z++){
        scanf("%d",& arr[z]);
    }
    for(int y=0;y<(a-1);y++){
        xor = arr[y]^xor;
    }
    if (xor == arr[a-1]){
        printf("1");
    }else{
        printf("0");
    }
    return 0;
}