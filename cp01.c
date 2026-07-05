#include <stdio.h>
#include <limits.h>
void printMaxSubArraySum(int arr[], int n) {
int maxSum=INT_MIN;
int ai=0,aj=0;
for(int i=0;i<n;i++){
for(int j=i;j<n;j++){
int Sum=0;
for(int k=i;k<=j;k++){
Sum+=arr[k];
}
if(Sum>maxSum){
maxSum=Sum;
ai=i;
aj=j;
}
}
return maxSum;
}
printf("Maximum subarray sum is: %d\n", maxSum);
printf("The maximum subarray is: ");
for(int k=ai;k<=aj;k++) {
printf("%d ",arr[k]);
}
printf("\n");
}
int main() {
int arr[100],n;
printf("enter no.of elements:");
scanf("%d",&n);
printf("enter the elements in the array:");
for(int i=0;i<n;i++){
scanf("%d",&arr[i]);
} 
printMaxSubArraySum(arr,n);
return 0;
}