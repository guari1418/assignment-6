int arithmetic();
int main()
{
	int res;
	res=arithmatic();
	printf("result %d",res);
	return 0;
}
int arithmatic()
{
   int a,b,result;
	char op;
	printf("enter two number");
	scanf("%d %d",&a,&b);
	printf("enter oprator (+,-,*,/)");
	scanf("%c",&op);
	if(op=='+' || op=='-' || op=='*' || op=='/')
	{
		if(op=='+')
		  result=a+b;
		else if(op=='-')
		  result=a-b;
		else if(op=='*')
		  result=a*b;
		else
		  result=a/b;
	}else
	{
		printf("invalid oprator");
		result=0;
	}return result;
}