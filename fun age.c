void age();
void main()
{
	age();
}
void age()
{
	int age=12;
    printf(" your age\n");
	if(age>=0 && age<=17)
	printf("not vote \n",age);
	else if(age>=18&& age<=100)
	printf("eligible vote \n",age);
	else
	printf(" invalid age ",age);
}