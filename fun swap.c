void swap();
void main()
{
	swap();
}
void swap()
{
	int a,b,temp;
	
	printf("enter first number");
	printf("enter second number");
	printf("swapping a=%d,b=%d",a,b);
	temp=a;
	a=b;
	b=temp;
	printf("after swapping:a =%d, b=%d",a,b);
	
	
}
