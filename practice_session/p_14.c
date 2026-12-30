// Reverse an array in place 
# include <stdio.h>
int main(){
    int a ;
    scanf("%d",&a);
    int c=a-1;
    int arr[a], new[c];
    for(int i=0;i<a;i++){
        scanf("%d",&arr[i]);
        new[c]=arr[i];
        c--;
    }
    printf("\n");
    for(int x=0;x<a;x++){
        printf("%d\n",new[x]);
    }
    return 0;
}