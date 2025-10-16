#include <stdio.h>

int main() {
	int number_1 = 2 , number_2 = 6;
	float number_3 = 4.5;
	
	float tong_thuc = number_1 + number_2 + number_3;
	int tong_nguyen = number_1 + number_2 + number_3;
	
	printf("Tong cua 3 so (float) = %.2f\n", tong_thuc);
    printf("Tong phan nguyen cua 3 so (int) = %d\n", tong_nguyen);

    return 0;
}

