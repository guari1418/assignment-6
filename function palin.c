int isPalindrome(int num);  

int main() {
    int n,result;
    printf("Enter a number: ");
    scanf("%d", &n); 
    
    result = isPalindrome(n);

    if(result == 1)
        printf("Number is a Palindrome\n",n);
    else
        printf("Number is Not a Palindrome\n",n);

    return 0;
}
int isPalindrome(int num) {
    int printf("Enter a number: ");
    scanf("%d", &num);rev= 0, rem,temp;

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
