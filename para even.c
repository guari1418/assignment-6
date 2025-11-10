int evenodd(int num);
void main()
{
	int n;
	printf("enter a number");
	scanf("%d",&n);
	evenodd(n);
}
int evenodd(int num)
{
	if(num %2 == 0)
	  printf("%d is even",num);
	else
	  printf("%d is odd",num);
}

