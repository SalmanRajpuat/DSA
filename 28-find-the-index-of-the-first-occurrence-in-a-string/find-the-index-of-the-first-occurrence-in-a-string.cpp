class Solution {
public:
    int strStr(string haystack, string needle) {
        if(needle.empty()) return 0;
        
        // Use optimized built-in find for O(n+m) performance
        size_t pos = haystack.find(needle);
        return pos == string::npos ? -1 : (int)pos;
    }
};