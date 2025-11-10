float areatriangle();
int main()
{
	float area;
	area=areatriangle();
	
	return 0;
}
float areatringle()
{
	float base,height,area;
	printf("enter base");
	scanf("%f",&base);
	printf("enter height");
	scanf("%f",&height);
	area=0.5*base*height;
	return area;
}