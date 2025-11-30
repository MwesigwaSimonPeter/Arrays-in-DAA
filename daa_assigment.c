#include <stdio.h>
int main(){
    int n, i;

    //Enter the array size
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int arr[n];//Declares array

    //INput array elements
    printf("Enter %d elements: \n", n);
    for (i = 0; i < n; i++){
        scanf("%d", &arr[i]);
    }
    //Assuming that first element is the maximum
    int max = arr[0];

    //Compare this with the rest 
    for (i = 1; i < n; i ++){
        if(arr[i] > max){
            max = arr[i];
        }
    }
    //Output result 
    printf("Maximum element: %d\n", max);

    return 0;
}