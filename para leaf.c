int year(int year);
void main()
{
	int y;
	printf("enter any year");	
     scanf("%d",&year);
     year(y);
     	
}
 int year(int year)
{
  
  if(year%400==0 || year%4==0 && year%100 !=0)
       printf("it is a leaf year");
	else
	    printf("it is a not leaf year");
  
  	
  
}
	
	