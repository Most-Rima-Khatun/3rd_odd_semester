#include<stdio.h>
int main() {
    char str[] = "Md. Tareq Zaman, Part-3,2011";
    int letters = 0, words = 0, digits = 0, others = 0;

    char letterArr[100], 
        digitArr[100], 
        otherArr[100];

        int l = 0, o = 0, d = 0;

        for(int i = 0; str[i] != '\0'; i++){
            if((str[i] >= 'A' && str[i] <= 'Z') || (str[i] >= 'a' && str[i] <= 'z')){
                letters++;
                letterArr[l++] = str[i];
            }else if ( str[i] >= '0' && str[i] <= '9'){
                digits++;
                digitArr[d++] = str[i];
            }else if(str[i] == ' '){
                words++;
            }else{
                others++;
                otherArr[o++] = str[i];
            }
        }
        printf("Given String : %s\n",str);
        printf("Total Letters : %d\n",letters);
        printf("Totals Words : %d\n", words + 1 );
        printf("Total Digits : %d\n", digits);
        printf("Total Others : %d\n", others);
        printf("Letters are : ");
        for(int i = 0; i < l; i++){
            printf("%c ", letterArr[i]);
        }
        printf("\nDigits are : ");
        for(int i = 0; i < d; i++){
            printf("%c ", digitArr[i]);
        }   
        printf("\nOthers are : ");
        for(int i = 0; i < o; i++){ 
            printf("%c ", otherArr[i]);
        }

    return 0;
}