int vowel(char ch);
void main()
 {
    char c;
    int result;
    printf("enter the character");
    scanf("%c",&c);
    result =vowel(c);
    
}
int vowel(char ch)
{

    if(ch>='A' && ch<='Z')
       ch=ch+32;
    if(ch=='a' || ch=='e' || ch=='i' ||ch=='o' ||ch=='u')
     printf("%c is vowel");
    else
    printf("%c is consonant");
        
}

	