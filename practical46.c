#include <stdio.h>
/* Include other headers as needed */
int main()
{
    char s[1000];
    fgets(s,sizeof(s),stdin);
    int vowels =0 , consonants =0 , digits=0 , spaces=0;
    scanf("[^\n]",s);
    for(int i=0 ;s[i]!='\0';i++ ){
        char ch =s[i];
        if(ch>='A' && ch <='Z'){
            ch = ch+32;
        }
        if(ch =='a' || ch =='e' || ch == 'i' || ch =='o' || ch== 'u'){
            vowels++;
        }else if(ch >='a' && ch<='z'){
            consonants++;
        }else if(ch >='0' && ch<= '9'){
            digits++;
        }else if(ch == ' '){
            spaces++;
        }
    }
    printf("Vowels: %d\n",vowels);
    printf("Consonants: %d\n", consonants);
    printf("Digits: %d\n", digits);
    printf("Spaces: %d\n", spaces);
    return 0;
}
