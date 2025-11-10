void price();
void main()
{
	price();
}
void price()
{
	double price=500,fprice,discount;
	char choice='y';
	if(choice=='y')
	{
		 if(price>=500)
		   {
			 discount=price*0.20;
			 fprice=price-discount;
		   }
		 else
		
		{   
			discount=price*0.10;
		    fprice=price-discount;
		}
	}
	else
	{
		if(price>=600)
		  {
			discount=price*0.15;
			fprice=price-discount;
		  }
		else
		{
			discount*0;
			fprice=price;
		}
	}
	    if(discount==0)
	         printf("final price=%lf",fprice);
	    else
	         printf("Actual price=%lf,final price is %1f with discount %lf",price,fprice,discount);
}