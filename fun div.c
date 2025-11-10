void div();
void main()
{
	div();
}
 void div()
{
	int num=18;
	printf("enter a number\n");
	if(num % 3==0  && num %5 ==0)
	printf("%d is divisible by both 3 and 5\n",num);
	else if(num%3==0)
	printf("%d divisible by 3 but not by 5\n ",num);
    else if(num%5==0)
	printf("%d is divisible by 5 but not by 3\n",num);
	else
    printf("%d is not divisible by both 3 and 5",num);
	
}