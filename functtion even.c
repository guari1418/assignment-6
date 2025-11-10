int evenodd(int num);
void main()
{
	int n, result;
	printf("enter a number");
	scanf("%d",&n);
	result=evenodd(n);
	if(result == 1)
	  printf("%d is even",n);
	else
	  printf("%d is odd",n);
}
int evenodd(int num)
{
	if(num %2 == 0)
	 return 1;
	else
	 return 0;
}
