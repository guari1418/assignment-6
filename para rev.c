void rev(int num)
{
	int temp,rev,digit,i;
	//printf("enter a number");
	//scanf("%d",&num);
	temp=num;
	rev=0;
	while(temp>0)
	{
		digit=temp%10;
		for(i=1; i<=1; i++)
		{
			rev=rev*10+digit;
		}
		temp=temp/10;
	}
	printf("reverse %d is %d ",num,rev);
}
int main()
{
	int n;
	printf("enter the number");
	scanf("%d",&n);
	rev(n);
}
