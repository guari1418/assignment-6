void rem();
void main()
{
	rem();
}
void rem()
{
	int n=121,rem,rev,n1;
	printf("Enter any number\n");
	n1=n;
	for(rev=0; n>0; n=n/10)
	{
	  rem=n%10;
	  rev=rem+(rev*10);	
	}
	if(n1==rev)
	printf("number is palindrome");
	else
	printf("not is palindrome");
}
	