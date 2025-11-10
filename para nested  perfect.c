void perfect(int n)
{
  int i,j,sum; 
  printf("perfect number",n);
  for(i=1; i<=n; i++)
  {
	 sum=0;
	 for(j=1; j<i; j++)	 
	 
	 {
	 	if(i%j==0)
	 	{
	 		sum=sum+j;
		 }
	 }
	 if(sum==i)
	 	printf("%d perfect number\n",i);
	 
  }	
}
int main()
{
	int range;
	printf("enter number");
	scanf("%d",&range);
	perfect(range);
}