int arearect();
void main()
{
	int  area;
	area=arearect();
	printf("area of rectangle %d",area);
}
int arearect()
{
	int length ,width,area;
	printf("enter length");
	scanf("%d",&length);
	printf("enter width");
	scanf("%d",&width);
	area=2+(length*width);
	return area;
}