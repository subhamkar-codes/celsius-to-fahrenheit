#include <stdio.h>

int main(){
    float celsius;
    printf("Enter Celsius\n");
    scanf ("%f", &celsius);
    printf("%f celsius is euqal to %f Fahrenhight",celsius, (celsius*1.8)+32);
    return 0;
}