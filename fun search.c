int sum(int arr[],int n)
{
	int sum=0;
	for(int i=0; i<n; i++){
		sum=sum+arr[i];
	}
	return sum;
}
 int main()
 {
 	int arr[10],n,result;
 	printf("enter number of element");
 	scanf("%d",&n);
 	printf("enter array element \n");
 	for(int i=0; i<n; i++)
 	scanf("%d",&arr[i]);
 	result=sum(arr,n);
 	printf("sum of all elemnts %d\n",result);
 }