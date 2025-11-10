void sale();
void main()
{
	sale();
}
void sale()
{
	double bs=7000;
	double ts,da,ta,hra;
	
	if(bs<=5000)
	{
		da=bs*0.10;
		ta=bs*0.20;
		hra=bs*0.25;
	}
	else
	{
		da=bs*0.15;
		ta=bs*0.25;
		hra=bs*0.30;
		ts=bs+da+ta+hra;
		
	}
}