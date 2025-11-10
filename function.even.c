int evenodd(int num);
void main()
{
	int num, result;
	printf("enter a number");
	scanf("%d",&num);
	result=evenodd(num);
	if(result == 1)
	  printf("%d is even",num);
	else
	  printf("%d is odd",num);
}
int evenodd(int num)
{
	if(num %2 == 0)
	 return 1;
	else
	 return 0;
}
