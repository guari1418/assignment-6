int triangle(int a,int b, int c);
int main()
{
	int x,y,z;
	printf("enter three side tringle");
	scanf("%d %d %d",&x,&y,&z);
	triangle(x,y,z);
	
}
int tringle(int a, int b, int c)
	
{
	
	if(a+b> c&& a+c>b && b+c>a)
	{
		if(a==b &&b==c)
		printf("Equilateral triangle");
		else if(a==b|| b==c || a==c)
		 printf("isosceles triangle");
		 else
		 printf("scalene triangle");
	      
	}
	
}