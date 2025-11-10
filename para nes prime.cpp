void prime(int num)
{
 
int  i, j, flag;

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
    if (flag==0)
        printf("%d",i);
}
int main()
{
    int n;

    printf("Enter the range (n): ");
    scanf("%d", &n);

    prime(n); 
    return 0;
}
  