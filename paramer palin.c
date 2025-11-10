int isPalindrome(int num);
int main() {
	
	int n;
	printf("Enter a number: ");
    scanf("%d", &n);
    isPalindrome(n);
	return 0;
}
int isPalindrome(int num) {

	int rev= 0, rem,temp;

    temp = num;

    while(num != 0) {
        rem = num % 10;
        rev= rev* 10 + rem;
        num = num / 10;
    }
    if(temp ==rev)
        printf("Number is a Palindrome\n");
    else
        printf("Number is Not a Palindrome\n");
}
    
