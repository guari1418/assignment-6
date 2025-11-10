int greater();
int main()
{
	int result;
	result=greater();
	printf("the greter number is %d",result);
	return 0;
}
int greater()
{
	int a,b,c;
	printf("enter three number");
	scanf("%d %d %d",&a,&b,&c);
	if(a>b && a>c)
	    return a;
	else if(b>a && b>c)
	    return b;
	else
	     return c;
}