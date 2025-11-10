float areatriangle(float base,float height );
void main()
{
	float area,base,height;
	printf("enter base");
	scanf("%f",&base);
	printf("enter height");
	scanf("%f",&height);
	area=areatriangle(base,height);
	printf(" area of triangle %2f",area);
	
}
float areatriangle(float base,float height)
{
	float area;
	area=0.5*base*height;
	return area;
}