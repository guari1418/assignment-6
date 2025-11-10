void prime(int num)
{
	int i,count=0;
	for(i=1; i<=num; i++){
	if(num%i==0)
	count++;
	}
	if(count==2)
	printf("%d is prime number",num);
	else
	printf("%d is not prime number",num);
	}
int main()
{
	int n;
	printf("enter a number");
	scanf("%d",&n);
	prime(n);
	return 0;
}