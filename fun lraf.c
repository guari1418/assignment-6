void year();
void main()
{
	year();
}
 void year()
{
  int year=2004;
  printf("enter any year");	
  if(year%400==0 || year%4==0 && year%100 !=0)
  {
  	printf("%d is a leap year",year);
}
else
{
	printf("%d is a not leap year",year);
}
  
}
	
	
