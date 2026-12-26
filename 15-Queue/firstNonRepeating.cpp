#include <iostream>
#include <string>
#include <unordered_map>
#include <queue>
using namespace std;

class Solution {
  public:
    string firstNonRepeating(string &s) {
        unordered_map<char, int> count;
        string ans = "";
        queue<int> q;
        for(int i = 0; i < s.length(); i++) {
            char ch = s[i];
            count[ch]++;
            q.push(ch);
            while(!q.empty()) {
                if(count[q.front()] > 1) 
                    q.pop();
                else {
                    ans.push_back(q.front());
                    break;
                }
            }
            if(q.empty())
                ans.push_back('#');
        }
        return ans;
    }
};

void runTest(string s, int testCase) {
    Solution obj;

    cout << "\nTest Case " << testCase << "\n";
    cout << "Input: " << s << endl;

    string result = obj.firstNonRepeating(s);

    cout << "Output: " << result << endl;
}

int main() {

    // Test Case 1: Standard example
    runTest("aabc", 1);

    // Test Case 2: All repeating characters
    runTest("aabbcc", 2);

    // Test Case 3: All distinct characters
    runTest("abcdef", 3);

    // Test Case 4: First character repeats
    runTest("abac", 4);

    // Test Case 5: Single character
    runTest("a", 5);

    // Test Case 6: Multiple repeating characters
    runTest("aabccxb", 6);

    // Test Case 7: Non-repeating character appears later
    runTest("aabbcdde", 7);

    // Test Case 8: Alternating characters
    runTest("abababab", 8);

    // Test Case 9: Longer string
    runTest("geeksforgeeks", 9);

    // Test Case 10: Repeated characters followed by distinct
    runTest("aaaabcde", 10);

    return 0;
}
