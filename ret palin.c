int isPalindrome();  

int main() {
    int result;

    
    result = isPalindrome();

    if(result == 1)
        printf("Number is a Palindrome\n");
    else
        printf("Number is Not a Palindrome\n");

    return 0;
}
int isPalindrome() {
    int num, rev= 0, rem,temp;
    printf("Enter a number: ");
    scanf("%d", &num);
    temp = num;

    while(num != 0) {
        rem = num % 10;
        rev= rev* 10 + rem;
        num = num / 10;
    }
    if(temp == rev)
        return 1;   
    else
        return 0;  
}
