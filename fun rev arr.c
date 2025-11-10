void rev(int arr[],int n)
{
	int i;
	printf("array in reverse order \n");
    for(i=n-1; i>=0; i--)
{
	printf("%d ",arr[i]);
}
}
int main()
{
	int arr[100],n,i;
	printf("enter number of element");
	scanf("%d",&n);
	printf("enter %d element \n ",n);
	for(i=0; i<n; i++)
	{
	scanf("%d ",&arr[i]);
}
    rev(arr,n);
    return 0;
}