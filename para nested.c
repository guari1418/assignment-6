void digit(num)
{
	int temp,sum,digit,i;
	printf("enter the number");
	scanf("%d",&num);
	temp=num;
	sum=0;
	while(temp>0)
	{
		digit=temp%10;
		for(i=1; i<=1; i++){
		sum=sum+digit;
	}
	temp=temp/10;
}
printf("sum of digit %d is %d",num,sum);
}
int main()
{
	int n;
	printf("enter the number");
	scanf("%d",&n);
	digit(n);
}