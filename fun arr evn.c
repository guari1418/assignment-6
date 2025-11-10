void even(int arr[],int n);
int main()
{
	int arr[100],n,i;
	printf("enter the number of element");
	scanf("%d",&n);
	printf("enter %d element \n",n);
	for(i=0; i<n; i++)
	{
		scanf("%d",&arr[i]);
	}
	even(arr,n);
	return 0;
}
void even(int arr[],int n)
{
	int i;
	printf("\n even number in array \n");
	for(i=0; i<n; i++)
	{
	if(arr[i]%2==0)
	printf("%d ",arr[i]);
}
printf("\n odd number is array \n");
for(i=0; i<n; i++)
{
	if(arr[i]%2 !=0)
	printf("%d ",arr[i]);
}
}