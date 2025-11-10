void age();
void main()
{
	age();
}
void age
{
	int age=59;
    printf(" your age\n");
	if(age>=0 && age<=12)
	printf("child \n",age);
	else if(age>=12 && age<=19)
	printf("teenager \n",age);
	else if(age>=20 && age<=59)
	printf("senior \n",age);
	else
	printf(" invalid age ",age);
	
}