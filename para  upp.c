void Case(char ch)
{
	if(ch>='A' && ch<='Z')
	printf("it is uppercase");
	else if(ch>='a' && ch<='z')
	printf("it is lowercase");
	else
	printf("it is not alphabet");
}
int main()
{
	char ch;
	printf("Enter a character");
	scanf("%c",&ch);
	Case(ch);
	return 0;
}