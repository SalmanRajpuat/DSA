class Solution {
public:
    bool isValid(string word) {
        if (word.length() < 3) return false;
        
        bool hasVowel = false, hasConsonant = false;
        
        // Set of vowels for O(1) checking
        unordered_set<char> vowels = {'a', 'e', 'i', 'o', 'u', 'A', 'E', 'I', 'O', 'U'};
        
        for (char c : word) {
            // Check if the character is a valid alphanumeric character
            if (!isalnum(c)) {
                return false;
            }
            
            // Check if the character is a vowel
            if (vowels.count(c)) {
                hasVowel = true;
            }
            // Check if the character is a consonant
            else if (isalpha(c)) {
                hasConsonant = true;
            }
        }
        
        // The word is valid if it has both a vowel and a consonant
        return hasVowel && hasConsonant;
        
    }
};