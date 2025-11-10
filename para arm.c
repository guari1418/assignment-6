void armstrong(int num) {
    int temp, rem, sum = 0;
    temp = num;

    while(num > 0) {
        rem = num % 10;
        sum = sum + (rem * rem * rem);  
        num = num / 10;
    }

    if(sum == temp)
        printf("%d is an Armstrong number", temp);
    else
        printf("%d is not an Armstrong number", temp);
}

int main() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    armstrong(n);  // Function call

    return 0;
}

