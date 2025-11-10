float areatriangle();
void main()
{
	float area;
	area=areatriangle();
	printf(" area of triangle %2f",area);
	
}
float areatriangle()
{
	float base,height,area;
	printf("enter base");
	scanf("%f",&base);
	printf("enter height");
	scanf("%f",&height);
	area=0.5*base*height;
	return area;
}