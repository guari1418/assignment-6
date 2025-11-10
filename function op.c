int arithmetic(int a,int b,char);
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
int arithmatic(int a,int b,char op)
{
   int res;

	if(op=='+' || op=='-' || op=='*' || op=='/')
	{
		if(op=='+')
		  res=a+b;
		else if(op=='-')
		  res=a-b;
		else if(op=='*')
		  res=a*b;
		else
		  res=a/b;
	}else
	{
		printf("invalid oprator");
		res=0;
	}return res;
}