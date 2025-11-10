float percentage(int m1,int m2,int m3);
int main()
 {
 	int m1,m2,m3;
 	float per;
 	printf("enter the number");
	scanf("%d %d %d",&m1,&m2,&m3);
 	per=percentage(m1,m2,m3);
 	printf("percentage %2f",per);
 }
 float percentage(int m1,int m2,int m3)
{
	int total;
	float per;

	total=m1+m2+m3;
	per=(total/300.0)*100;
	return per;
	
}