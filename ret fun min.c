int convert();
void main()
{
	int rem;
	rem=convert();
	printf("remaining minute %d",rem);
}
int convert()
{
	int hours,minutes,rem;
	printf("enter total number");
	scanf("%d",&minutes);
	hours=minutes / 60;
	minutes=minutes%60;
	printf(" hours %d ",hours);
	return rem;
	}