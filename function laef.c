int year(int year);
void main()
{
	int y,result;
	printf("enter any year");	
  scanf("%d",&year);
	result=year(y);
	if(result==1)
     	printf("it is a leaf year");
	else
	    printf("it is a not leaf year");
}
 int year(int year)
{
  
  if(year%400==0 || year%4==0 && year%100 !=0)
  
  	return 1;
else
    return 0;
  
}