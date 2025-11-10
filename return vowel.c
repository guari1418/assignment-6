int vowel();
void main()
 {
    
    int result;
    
    result =vowel();
    if (result==1)
     printf("%c is vowel");
    else
    printf("%c is consonant");
}
int vowel()
{

    char ch;
    printf("enter the character");
    scanf("%c",&ch);
    if(ch>='A' && ch<='Z')
       ch=ch+32;
    if(ch=='a' || ch=='e' || ch=='i' ||ch=='o' ||ch=='u')
    return 1;
    else
    return 0;
        
}

	