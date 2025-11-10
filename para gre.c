void greater(int a,int b,int c);
int main()
{
	int num1,num2,num3;
	printf("enter three number");
	scanf("%d %d %d",&num1,&num2,&num3);
	greatest(num1,num2,num3);
	
	return 0;
}
void greater(int a,int b,int c)
{
	
	if(a>b && a>c)
	printf("the is greter %d",a);
	else if(b>a && b>c)
	printf("the is greter %d ",b);
	else
	   printf("c is greter %d",c );
}