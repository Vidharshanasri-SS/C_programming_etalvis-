// bit reset 
# include <stdio.h>
int main(){
    int a,bit;
    scanf("%d" "%d",&a ,&bit);
    a=a& ~(1<<bit);
    for(int i=3;i>=0;i--){
        printf("%d",(a>>i)&1);
    }
    return 0;
}