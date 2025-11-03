#include <stdio.h>
int main() {
    int n,i,countEven=0,countOdd=0;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d",&n);
    int arr[n];
    for(i=0;i<n;i++){
        printf("Nhap phan tu thu %d: ",i+1);
        scanf("%d",&arr[i]);
    }
    printf("Cac so chan trong mang la: ");
    for(i=0;i<n;i++){
        if(arr[i]%2==0){
            printf("%d ",arr[i]);
            countEven++;
        }
    }
    printf("\nCac so le trong mang la: ");
    for(i=0;i<n;i++){
        if(arr[i]%2!=0){
            printf("%d ",arr[i]);
            countOdd++;
        }
    }
    printf("\n\nTong so chan = %d",countEven);
    printf("\nTong so le = %d",countOdd);
    return 0;
}

