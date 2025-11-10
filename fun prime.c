int prime(int num){
	int j,flag=0;
	if(num<=1)
	return 0;
	for(j=2; j<num; j++){
		if(num%j==0){
			flag=1;
			break;
		}
	}
	if(flag==0)
	  return 1;
	 else
	  return 0;
}
int main(){
int arr[100],n,i,j,flag;
	printf("enter number element");
	scanf("%d ",&n);
	printf("enter %d number \n",n);
	for(i=0; i<n; i++)
	{
		scanf("%d ",&arr[i]);
	}
	printf("prime number is array \n");
	for(i=0; i<n; i++){
		if(prime(arr[i])==1)
		printf("%d",arr[i]);
	}
	return 0;
	}