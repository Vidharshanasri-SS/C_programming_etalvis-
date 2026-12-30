// Find the duplicate in range 0 and n-1
# include <stdio.h>
int main(){
    int a;
    scanf("%d",&a);
    int arr[a];
    for(int i=0;i<a;i++){
        scanf("%d",& arr[i]);
    }
    int f,count=0;
    for(int j=0;j<a;j++){
        f=arr[j];
        for(int k=j+1;k<a;k++){
            if(arr[k]==f){
                count++;
            }
        }if(count!=0){
            printf("\n");
            printf("%d",f);
        }
        break;
    }
    printf("no repititive numbers");
    return 0;
}