// Left rotate the array by k positions
# include <stdio.h>
int main(){
    int n;
    scanf("%d",& n);
    int arr[n];
    for(int i=0;i<n;i++){
        scanf("%d",& arr[i]);
    }
    int k,a=0;
    scanf("%d",& k);
    int h=k;
    int o=n-k;
    int n1[n],n2[n];
    for (int j=0;j<n-k;j++){
        n1[j]=arr[h];
        h++;
    }
    for (int l=0;l<k;l++){
        n1[o]=arr[a];
        o++;
        a++;
    }
    for(int m=0;m<n;m++){
        printf("%d\n", n1[m]);
    }
    return 0;
}