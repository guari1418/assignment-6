int vowel(char ch);
void main()
 {
    char c;
    int result;
    printf("enter the character");
    scanf("%c",&c);
    result =vowel(c);
    if (result==1)
     printf("%c is vowel");
    else
    printf("%c is consonant");
}
int vowel(char ch)
{

    if(ch>='A' && ch<='Z')
       ch=ch+32;
    if(ch=='a' || ch=='e' || ch=='i' ||ch=='o' ||ch=='u')
    return 1;
    else
    return 0;
        
}

	