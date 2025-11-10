float percentage();
int main()
 {
 	float per;
 	per=percentage();
 	printf("percentage %2f",per);
 }
 float percentage()
{
	int m1,m2,m3,total;
	float per;
	printf("enter the number");
	scanf("%d %d %d",&m1,&m2,&m3);
	total=m1+m2+m3;
	per=(total/300.0)*100;
	return per;
}