int Age(int age)
{
	if(age>=0 && age<=12)
	      return 1;
	else if(age>=13 && age<=19)
	       return 2;
	else if(age>=60)
	       return 3;
    else
        return 4;
}
int main()
{
	int result,age;
	printf("enter age");
	scanf("%d",&age);
	result=Age(age);
	if (result==1)
	printf("you are child");
	else if (result==2)
	printf("you are teenager");
	else if (result==3)
	printf("you are adult");
	else if (result==4)
	printf("you are senior");
	return 0;
}