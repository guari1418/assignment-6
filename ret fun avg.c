void avg();
void main()
{
	avg();
	
	return avg;
}
void avg()
{
    int n1,n2,n3,n4,n5;
	float avg;
	printf("enter 5 numbers");
	scanf("%d",&n1,&n2,&n3,&n4,&n5);
	avg=(n1+n2+n3+n4+n5)/5;
	printf("Average =%.2f",avg);
	//return avg;
}
