//#include<stdio.h>
int voteAge(int age);
void main()
{
	int age,result;
	printf("enter the age");
	scanf("%d",&age);
	result=voteAge(age);
	if(result==1)
	printf("your are eligible to vote");
	else if(result==0)
	printf("your are not eligible to vote");
	else
	printf("invalid age entered");
}
int voteAge(int age)
{
	if(age>=0)
	{
		if(age>=18)
		  return 1;
		else
		  return 0;
	}else
	{
		return -1;
	}
}