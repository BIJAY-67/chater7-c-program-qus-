void circleArea(float radius);   // Function declaration

int main() {
    float r;

    printf("Enter radius: ");
    scanf("%f", &r);

    circleArea(r);   // Pass by value

    return 0;
}

// Function definition
void circleArea(float radius) {
    float area;
    area = 3.14 * radius * radius;

    printf("Area of circle = %.2f", area);
}