// left rotation
# include <stdio.h>
int main(){
    int a,bit,p=1,pow=1,new=0;
    scanf("%d" "%d",& a ,&bit);
    int num=a;
    for(int j=a;j!=0;j=j/10){
        pow=pow*10;
    }
    printf("%d\n",pow);
    int last=a/pow;
    int rem=a%pow;
    for(int x=pow;x!=0;x=x/10){
        rem=rem%(pow/10);
        new=(rem*pow)+new;
    }
    printf("%d\n",new);
    return 0;
}