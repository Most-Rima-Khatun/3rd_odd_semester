#include<bits/stdc++.h>
using namespace std;

int main(){

    string str = "Munmun is the student of Computer Science & Engineering";

    int vowels = 0, consonants = 0;
    string vowelArr[100], consonantArr[100];
    int v = 0, c = 0;

    for(int  i = 0 ; str[i] != '\0'; i++){
        if((str[i] == 'a'|| str[i] == 'e' || str[i] == 'i' || str[i] == 'o'|| str[i] == 'u') || (str[i] == 'A'|| str[i] == 'E' || str[i] == 'I' || str[i] == 'O'|| str[i] == 'U')){
            vowels++;
            vowelArr[v++] = str[i];
        }else{
            consonants++;
            consonantArr[c++] = str[i];
        }
    }
    
    stringstream ss(str);
    string word;
    string vowels_words = "";
    string consonants_words = "";

    auto is_vowel = [](char ch)->bool {
        ch = tolower((unsigned char)ch);
        return ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u';
    };
    while(ss >> word){
        size_t idx = 0;
        while(idx < word.size() && !isalpha((unsigned char)word[idx])) idx++;
        if(idx == word.size()){
            continue;
        }

        if(is_vowel(word[idx])){
            if(!vowels_words.empty()) vowels_words += ' ';
            vowels_words += word;
        }else{
            if(!consonants_words.empty()) consonants_words += ' ';  
            consonants_words += word;
        }
    }
    cout<<" Total Vowels :"<< vowels << endl;
    cout<<" Total Consonants : "<< consonants << endl;

    cout<<"Vowels are : ";
    for(int i = 0; i != v; i++){
        cout<<vowelArr[i]<<" ";
    }cout<<endl;

    cout<<"Consonants are : ";
    for(int i = 0; i != c; i++){
        cout<<consonantArr[i]<<" ";
    }cout<<endl;

    cout<<"Strings starting with Vowel: "<< (vowels_words.empty() ? "<none>" : vowels_words) << endl;
    cout<<"Strings starting with Consonant: "<< (consonants_words.empty() ? "<none>" : consonants_words) << endl;
    return 0;
}