int age();
void main()
{   int result;

	result=age();
	if(result==1)
	printf("you are eligible to vote");
	else
	printf("you are not eligible to vote");
	
}
int age()
{   
    int age;
    printf("enter the age");
	scanf("%d",&age);
	if(age>=18)
	   return 1;
	else
	   return 0;
}