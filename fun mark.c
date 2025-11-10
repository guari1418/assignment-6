void mark();
void main()
{
	mark();
}
void mark()
{
	int s1,s2,s3,s4,s5,total;
	float percentage;
	printf("enter mark of 5 subject");
	scanf("%d",&s1,&s2,&s3,&s4,&s5);
	total=s1+s2+s3+s4+s5;
	percentage=(total/500)*100;
	printf("total marks = %d",total);
	printf("percentage= %f%",percentage);
}