int class(int mark);
void main()
{
	int mark;
	printf("enter the mark");
	scanf("%d",&mark);
	class(mark);
}
int class(int mark)
{
	if(mark==1)
	printf("destination");
	else if(mark==2)
	printf("first class");
	else if(mark==3)
	printf("second class");
	else if(mark==4)
	printf("pass");
	else 
	printf("fail");
	
}