#include <stdio.h>

int main(){
	int number = 12345;  
    int sum = 0;          
    int temp = number;   

    while (temp > 0) {
        int digit = temp % 10;  
        sum = sum + digit;     
        temp = temp / 10;      
    }

    printf("So ban dau: %d\n", number);
    printf("Tong cac chu so = %d\n", sum);

	return 0;
}
