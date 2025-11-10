int voteage(int age);
void main()
{   int age;
    printf("enter the age");
	scanf("%d",&age);
	voteage(age);
}
int voteage(int age)
{
	if(age>=18)
	printf("you are eligible to vote");
	else
	printf("you are not eligible to vote");
	
}