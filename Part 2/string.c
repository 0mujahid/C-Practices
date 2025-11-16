#include<stdio.h>
#include <string.h>
int main(){
  /* char ch[100];
    printf("Enter your full name: ");
    gets(ch);
    printf("Full Name: %s", ch);
    ----------------
    
  char s1[] = "mujahid";

  int i = 0;
  while (s1[i] !='\0')
  {
      printf("%c\n", s1[i]);
      i++;
  }
  ----------------

  char s1[] = "Abdullah Al Mujahid";

  int len = strlen(s1);
  printf("String length = %d\n", len);


// string length  ------->

  char s1[] = "Abdullah Al Mujahid";
  int i = 0, len = 0;


    while (s1[i]!='\0')
    {
        i++;
        len++;
    
    }
    printf("Length = %d", len);

  //string copy------>

  char copy[] = "Abdullah Al Mujahid";
  char paste[20];
  strcpy(paste, copy);

  printf("Copy =%s\n", copy);
  printf("Paste =%s\n", paste);

      
    //string add------->

  char s1[50] = "My Name Is ";
  char s2[] = "Abdullah Al Mujahid";
  int i = 0, len = 0, j = 0;
  while (s1[i] != '\0')
  {
      i++;
      len++;
  }
  while (s2[j] != '\0')
  {
      s1[len + j] = s2[j];
      j++;
  }

  printf("Strint1 = %s\n", s1);



  //strinting cpmper---------->
  

  char str1[] = "Mujahid";
  char str2[] = "Abdullah";
  int d = strcmp(str1, str2);
     if(d==0){
       printf("strings are equal");
     }
     else
       printf("strings are not equal");

//string revergs------>

  char str[] = "Mujahid";
  printf("String is : %s\n", str);
  strrev(str);
  printf("String is : %s\n", str);

  //string revers and chack palindrome-------->>

  char str1[] = "madam";
  char str2[30];
  int i = 0, len = 0, j;
  while(str1[i]!='\0'){
    i++;
    len++;
  }
  for (j = 0, i = len - 1; i >=0; i--,j++){

    str2[j] = str1[i];
  }
  printf("string1=%s\n", str1);
  printf("string2=%s\n", str2);
  int d = strcmp(str1, str2);
  if(d==0){
    printf("String is palindrome");

  }
  else
    printf("String is not palindrome\n");

   // ----------->>

  char str[] = "Mujahid";
  strupr(str);
  strlwr(str);
  printf("%s\n", str);
*/
  // vowel, consonant, digit, word, other check--------------->>>>>

  char str1[30];
  printf("Enter your string:");
  gets(str1);
  int i, vowel, consonant, digit, word, other;
  i = vowel= consonant= digit= word= other=0;
  int sd;
    while((sd=str1[i])!='\0'){

      if (sd == 'a' || sd == 'e' || sd == 'i' || sd == 'o' || sd == 'u' ||
          sd == 'A' || sd == 'E' || sd == 'I' || sd == 'O' || sd == 'U' )
          
            vowel++;
          
          else if (('a' <= sd && 'z' >= sd) || ('a' <= sd && 'z' >= sd))
            consonant++;
          
          else if('0'<=sd && '9'>=sd)

            digit++;
          
          else if(sd==' ')
            word++;
          
          else
            other++;

            i++;
    }
    word++;

    printf("Number of Vowels:%d\n", vowel);
    printf("Number of Consonants:%d\n", consonant);
    printf("Number of Digits:%d\n", digit);
    printf("Number of Words:%d\n", word);
    printf("Number of Others:%d\n", other);

    return 0;
}