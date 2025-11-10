void palin(int num)
{
int rev=0,rem,temp=num;
	while(num!=0)
	{
	rem=num%10;
	rev=rev*10+rem;
	num=num/10;
}
	if(rev==temp)
		printf("palindrome %d",temp);
	else
	  printf(" not palindrome %d",temp);
	
}
int main()
{
	int n;
	printf("enter number");
	scanf("%d",&n);
	palin(n);
	return 0;
}