void prime(int num)
{
 
int i, j, flag;

    flag = 0; 
    for (i=2; i<= num; i++) {
        for (j=2; j<= i/2; j++) {
            if (i%j==0) {
                flag = 1;
                break;
            }
        }
        break;
    }
    if (flag==0 && num> 1)
        printf("%d is a Prime Number\n", num);
    else
        printf("%d is Not a Prime Number\n", num);


}
int main()
{
	int n;
	printf("enter the number");
	scanf("%d",&n);
	prime(n);
}