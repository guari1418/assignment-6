void strong(int num)
{
	int temp,rem,fact,i,sum=0;
	temp=num;
	while(temp>0)
	{
		rem=temp%10;
		fact=1;
		for(i=1; i<=rem;i++)
		{
			fact=fact*i;
		}
		sum=sum+fact;
		temp=temp/10;
	}
	if(sum==num)
	printf("%d is strong number",num);
	else
	printf("%d is not strong number",num);
}
int main()
{
	int n;
	printf("enter a number");
	scanf("%d",&n);
	strong(n);
}