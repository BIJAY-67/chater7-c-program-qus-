int isPrime(int n);   // Function declaration

int main() {
    int num, result;

    printf("Enter a number: ");
    scanf("%d", &num);

    result = isPrime(num);   // Function call

    if(result == 1)
        printf("Prime number");
    else
        printf("Not a prime number");

    return 0;
}

// Function definition
int isPrime(int n) {
    int i;

    if(n <= 1)
        return 0;

    for(i = 2; i < n; i++) {
        if(n % i == 0)
            return 0;
    }

    return 1;
}