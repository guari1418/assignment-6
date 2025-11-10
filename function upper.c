char Case(char ch)
{
	if(ch>='A' && ch<='Z')
	     return'U';
    else if(ch>='a' && ch<='z')
        return 'L';
    else
       return 'N';
}
int main()
{
	char ch,result;
	printf("Enter a character");
	scanf("%c",&ch);
	result=Case(ch);
	
	if(result=='u')
	printf("it is uppercase ");
	else if(result=='L')
	printf("it is lowercase ");
	else
	printf("it is not alphabet");
	return 0;
	
}