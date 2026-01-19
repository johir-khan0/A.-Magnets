#include <iostream>
#include <string>
using namespace std;

int main() {
    int n;
    cin >> n;
    
    string prev, curr;
    cin >> prev;  // প্রথম ম্যাগনেট
    
    int groups = 1;  // প্রথম ম্যাগনেট সবসময় একটি গ্রুপ
    
    // বাকি ম্যাগনেটগুলো চেক করি
    for (int i = 1; i < n; i++) {
        cin >> curr;  // বর্তমান ম্যাগনেট
        
        // আগের ম্যাগনেটের ডান মেরু এবং বর্তমান ম্যাগনেটের বাম মেরু তুলনা
        if (prev[1] == curr[0]) {
            // একই মেরু = বিকর্ষণ = নতুন গ্রুপ
            groups++;
        }
        
        prev = curr;  // বর্তমান ম্যাগনেটকে আগের হিসেবে সেট করি
    }
    
    cout << groups << endl;
    
    return 0;
}