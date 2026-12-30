//rotate the last digit of a number to the first position
# include <stdio.h>
int main(){
    int a,count=0,pow=1;
    scanf("%d",& a);
    int dup=a;
    for (int i =a;a>=10;a=a/10){
        count++;
        pow=pow*10;
    }
    int l,new=0;
    l=dup%10;
    dup=dup/10;
    printf("%d",(l*pow)+dup);
    return 0;
}