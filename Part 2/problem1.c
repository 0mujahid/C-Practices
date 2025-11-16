   #include<stdio.h>
    int main()
   {
    char m;
    int s_vowel,c_vowel;
    printf("Enter a char ");
    scanf("%c",&m);
    s_vowel =(m == 'a' || m == 'e' || m == 'i' || m == 'o' || m == 'u');
    c_vowel =(m == 'A' || m == 'E' || m == 'I' || m == 'O' || m == 'U');
    if(s_vowel || c_vowel){
        printf("%c is vowel\n",m);

    }
    else {
        printf("%c  is a consonant\n",m);

    }
    return 0;
   }