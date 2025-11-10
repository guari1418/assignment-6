void arms(int n)
{
	int i,num,temp, rem, sum;
    printf("Armstrong number between 1 to  \n",n);
    for(i=1; i<=n; i++)
     {
        num= i;
        sum = 0;
        while(num > 0) {
            rem = num % 10;
            sum = sum + (rem * rem * rem);
            num = num/ 10;
        }

        if(sum == i) {
            printf("%d ",i);
        }
    }
}
    int main()
    {
      int n;
      printf("Enter a number: ");
      scanf("%d", &n);
      arms(n);  

       return 0;
}


	