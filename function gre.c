int greater(int a,int b,int c);
int main()
{
	int num1,num2,num3,result;
	printf("enter three number");
	scanf("%d %d %d",&num1,&num2,&num3);
	result=greater(num1,num2,num3);
	printf("the greater number %d",result);
}
int greater(int a,int b,int c)
{
	if(a>b && a>c)
	    return a;
	else if(b>a && b>c)
	    return b;
	else
	     return c;
}