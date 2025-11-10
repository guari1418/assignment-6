void sum(int start,int end)
{
	int i,sum=0;
	for(i=start; i<=end; i++){
	
	sum=sum+i;}
	printf("sum from %d %d=%d",start,end,sum);
}
int main(){
int start =1,end=5;
sum(start,end);

return 0;
}