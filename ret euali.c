int triangle();
int main()
{
	int result;
	result=triangle();
	if(result==1)
	printf("Equilateral triangle");
	else if(result==2)
	printf("isosceles triangle");
	else if(result==3)
	printf("scalene triangle");
	return 0;
}
int triangle()
{
	int a,b,c;
	printf("enter three side tri");
	scanf("%d %d %d",&a,&b,&c);
	if(a+b> c&& a+c>b && b+c>a)
	{
		if(a==b &&b==c)
		       return 1;
		else if(a==b || b==c|| a==c)
		       return 2;
		else  
		       return 3;
	}
	else	{
		return 0;
	}
}