#include <stdio.h>
#include <math.h>
 
int main(){
    int arr[5] = {1, 2, 3, 4, 5};
    for (int i = 0; i < 5; i++){
        if (arr[i] %2 == 0){
            arr[i] += 3; 
        } else {
            arr[i] += 2;
        }
    }
    printf("Mang moi : ");
    for (int i = 0; i < 5; i++){
        printf("%d", arr[i]);
        if (i < 4){
        }
    }
    printf("\n");
    return 0;
}

