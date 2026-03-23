#include <stdio.h>

float calculate_triangle_area(float base, float height) {
    float area = 0.5 * base * height;
    return area;
}

int main() {
    float base, height;

    printf("삼각형의 밑변을 입력하세요: ");
    scanf_s("%f", &base);

    printf("삼각형의 높이를 입력하세요: ");
    scanf_s("%f", &height);

    float area = calculate_triangle_area(base, height);

    printf("삼각형의 넓이는 %.2f입니다.\n", area);

    return 0;
}
