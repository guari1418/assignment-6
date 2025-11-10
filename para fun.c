int arithmetic(int a,int b,char op);
int main()
{
	int x,y;
	char ch;
	printf("enter two number");
	scanf("%d %d",&x,&y);
	printf("enter oprator (+,-,*,/)");
	scanf("%c",&ch);
	arithmetic(x,y,ch);
	return 0;
}
int arithmetic(int a,int b,char op)
{
   int result;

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
		  printf("result %d",result);
	}else
	{
		printf("invalid oprator");
	}

}