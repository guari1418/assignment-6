void prime(int n)
{
    int i, j, flag;

    printf("Prime numbers between 1 to %d:\n", n);

    for(i = 2; i <= n; i++)
    {
        flag = 0;
        for(j = 2; j <= i / 2; j++)
        {
            if(i % j == 0)
            {
                flag = 1; 
                break;     
            }
        }
        if(flag == 0)
            printf("%d ", i);
    }
}


int main()
{
    int n;

    printf("Enter the range (n): ");
    scanf("%d", &n);

    prime(n); 
    return 0;
}
  