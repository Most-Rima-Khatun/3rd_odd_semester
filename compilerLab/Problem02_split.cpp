#include <bits/stdc++.h>
using namespace std;

int main() {
    // Input string
    string str = "Munmun is the student of Computer Science & Engineering";

    stringstream ss(str);
    string word;

    string vowels_words = "";
    string consonants_words = "";

    // Lambda function to check if a character is a vowel
    auto is_vowel = [](char ch)->bool {
        ch = tolower((unsigned char)ch);
        return ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u';
    };

    // Process each word in the string
    while(ss >> word) {
        // Find first alphabetic character in the word
        size_t idx = 0;
        while(idx < word.size() && !isalpha((unsigned char)word[idx])) idx++;
        
        // Skip if word has no letters
        if(idx == word.size()) {
            continue;
        }

        // Add to appropriate string based on first letter
        if(is_vowel(word[idx])) {
            if(!vowels_words.empty()) vowels_words += ' ';
            vowels_words += word;
        } else {
            if(!consonants_words.empty()) consonants_words += ' ';
            consonants_words += word;
        }
    }

    // Output the results
    cout << "\nInput string: " << str << endl;
    cout << "Words starting with vowel: " << (vowels_words.empty() ? "<none>" : vowels_words) << endl;
    cout << "Words starting with consonant: " << (consonants_words.empty() ? "<none>" : consonants_words) << endl;

    return 0;
}
