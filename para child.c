void Age(int age)
{
	if (age>=0 && age<=12)
	printf("your are child");
	else if (age >=13 && age<=19)
	printf("you are teenager");
	else if(age>=60)
	printf("you are senior ");
	else 
	printf("you are adult");
}
int main()
{
	int age;
	printf("enter the age");
	scanf("%d",&age);
	Age(age);
	return 0;
}