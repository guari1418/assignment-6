void mark();
void main()
{
	mark();
}
void mark()
{
	int m1,m2,m3,m4,m5;
	int total;
	float percentage;
	printf("enter marks of 5 subject");
	total=m1+m2+m3+m4+m5;
	printf("total marks=%d",total);
	if(percentage>=75)
	printf("grade:destination");
	else if(percentage>=60)
	printf("grade:first class");
	else if(percentage>=50)
	printf("grade:second class");
	else if(percentage>=35)
	printf("grade: pass");
	else
	printf("grade: fail");
	
}