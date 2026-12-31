#include<stdio.h>

int main() {
  int n, num, found=0;
  printf("Enter your array size: \n");
  scanf("%d", &n);
  int arr[n];
  
  printf("Enter all array elements: \n");
  for(int i=0; i<n; i++) {
    scanf("%d", &arr[i]);
  };
  
  printf("Enter your searching element: \n");
  scanf("%d", &num);
  for(int i=0; i<n; i++) {
    if (arr[i] == num) {
      printf("Yes, your given number is in Array list.");
      found=0;
      break;
      };
    };
  
  if(!found)printf("No, your given number is not in Array list.");
  
  return 0;
}
