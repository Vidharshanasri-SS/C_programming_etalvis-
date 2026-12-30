// bit set 
# include <stdio.h>
int main(){
    int a,bit,new;
    scanf("%d""%d",&a ,&bit);
    new=(a |= (new<<bit));
    for(int i=6;i>=0;i--){
        printf("%d",new>>bit);
    }
    return 0;
}