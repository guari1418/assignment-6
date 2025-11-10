
int sum(int num)
{
	int n=num;
	int first,last,sum;
	last=n%10;
	while(n>=10)
	{
		n=n/10;
	}
	first=n;
	sum=first+last;
	printf("sum of first and last digit %d",sum);
}
int main()
{
	int num;
	printf("enter a number");
	scanf("%d",&num);
	sum(num);
}