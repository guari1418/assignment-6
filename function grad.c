int class(int result);
int main()
{
	int result;
	result=class(result);
	if(result==1)
	printf("destination");
	else if(result==2)
	printf("first class");
	else if(result==3)
	printf("second class");
	else if(result==4)
	printf("pass");
	else 
	printf("fail");
	return 0;
}
int class(int marks)
{
	printf("enter your class");
	scanf("%d",&marks);
	if(marks>=75)
	return 1;
	else if(marks>=60)
	return 2;
	else if(marks>=50)
	return 3;
	else if(marks>=35)
	return 4;
	else 
	return 0;
}