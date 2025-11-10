int square();
int cube();
void main()
{
	int sqr,cub;
	sqr=square();
	printf("square %d",sqr);
	cub=cube();
	printf("cube %d",cub);
}
int square()
{
	int n;
	printf("enter the number");
	scanf("%d",&n);
	return n*n;
}
int cube()
{
	int n;
	printf("enter the number");
	scanf("%d",&n);
	return n*n*n;
	
}

