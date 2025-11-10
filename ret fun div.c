int div()
{
	int num;
	   printf("enter a number");
	   scanf("%d",&num);
		if(num%3 == 0 && num%5==0)
		  return 1;
		else if(num%3==0 && num%5 !=0)
		  return 2;
	     else if(num%5==0 && num%3!=0)
	    return 3;
	    else 
	    return 0;
		 
	
}
int main()
{
	int n,result;
	result=div(n);
	
	if(result==1)
	 printf("the num divible by 3 & 5");
	 else if(result ==2)
	 printf("the num divible not by 3 & 5");
	 else if(result ==3)
	 printf("3 divisible by not 5");
	 else
	printf("%d is divisible by 5 but not by 3\n");
	 
	 return 0;
}